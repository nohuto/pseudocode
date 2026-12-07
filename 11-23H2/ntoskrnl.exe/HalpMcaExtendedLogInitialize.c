/*
 * XREFs of HalpMcaExtendedLogInitialize
 * Callers:
 *     HalpInitializeMce
 * Callees:
 *     HalpMcaExtendedLogGetL1DirectoryBase
 *     MmMapIoSpaceEx
 *     MmUnmapIoSpace
 */

__int64 HalpMcaExtendedLogInitialize()
{
  SIZE_T v0; // rbp
  PHYSICAL_ADDRESS v1; // rdi
  PHYSICAL_ADDRESS *v2; // rax
  PHYSICAL_ADDRESS *v3; // rsi
  unsigned int v4; // ebx
  unsigned __int64 QuadPart; // rax
  PHYSICAL_ADDRESS *v6; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+30h] [rbp+8h] BYREF

  PhysicalAddress.QuadPart = 0LL;
  v0 = 4096LL;
  if ( HalpMcaExtendedLogGetL1DirectoryBase(&PhysicalAddress) < 0 || (v1 = PhysicalAddress, !PhysicalAddress.QuadPart) )
  {
    v4 = -1073741637;
    goto LABEL_18;
  }
  v2 = (PHYSICAL_ADDRESS *)MmMapIoSpaceEx(PhysicalAddress, 0x1000uLL, 0x204u);
  v3 = v2;
  if ( !v2 )
  {
LABEL_4:
    v4 = -1073741670;
LABEL_18:
    HalpMcaExtendedLoggingSupported = 0;
LABEL_19:
    memset(&qword_140D19030, 0, 0x30uLL);
    return v4;
  }
  if ( v2->LowPart != 256 )
  {
    goto LABEL_6;
  }
  if ( v2->HighPart != 64 )
  {
    goto LABEL_6;
  }
  QuadPart = v2[1].QuadPart;
  if ( QuadPart <= 0x40 )
  {
    goto LABEL_6;
  }
  v0 = QuadPart;
  MmUnmapIoSpace(v3, 0x1000uLL);
  v6 = (PHYSICAL_ADDRESS *)MmMapIoSpaceEx(v1, v0, 0x204u);
  v3 = v6;
  if ( !v6 )
  {
    goto LABEL_4;
  }
  qword_140D19030 = (__int64)v6;
  dword_140D19040 = v6[6].LowPart;
  qword_140D19038 = (v6[1].QuadPart - (unsigned __int64)(unsigned int)v6->HighPart) >> 3;
  if ( qword_140D19038 < (unsigned __int64)(unsigned int)dword_140D19040 )
  {
LABEL_6:
    v4 = -1073741637;
LABEL_13:
    HalpMcaExtendedLoggingSupported = 0;
    if ( qword_140D19050 )
    {
      MmUnmapIoSpace(qword_140D19050, v3[3].QuadPart);
    }
    MmUnmapIoSpace(v3, v0);
    goto LABEL_19;
  }
  qword_140D19050 = MmMapIoSpaceEx(v6[2], v6[3].QuadPart, 0x204u);
  if ( !qword_140D19050 )
  {
    v4 = -1073741670;
    goto LABEL_13;
  }
  qword_140D19048 = v3[2].QuadPart;
  qword_140D19058 = v3[3].QuadPart;
  v3[4].LowPart |= 1u;
  return 0;
}
