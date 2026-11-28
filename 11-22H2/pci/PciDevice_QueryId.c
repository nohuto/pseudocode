/*
 * XREFs of PciDevice_QueryId @ 0x1C0057250
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     memmove @ 0x1C000E180 (memmove.c)
 *     PciQueryDeviceID @ 0x1C0057170 (PciQueryDeviceID.c)
 *     PciQueryCompatibleIDs @ 0x1C0057390 (PciQueryCompatibleIDs.c)
 *     PciQueryHardwareIDs @ 0x1C0057760 (PciQueryHardwareIDs.c)
 *     PciQueryInstanceID @ 0x1C00579FC (PciQueryInstanceID.c)
 */

NTSTATUS __fastcall PciDevice_QueryId(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // r8d
  NTSTATUS result; // eax
  unsigned int v7; // edi
  void *Pool2; // rax
  void *v9; // rbx
  int v10; // r8d
  unsigned int Size[4]; // [rsp+20h] [rbp-228h] BYREF
  wchar_t Src[256]; // [rsp+30h] [rbp-218h] BYREF

  Size[0] = 512;
  v4 = *(_DWORD *)(a2 + 8);
  if ( v4 == 1 )
  {
    result = PciQueryHardwareIDs(a3, Src, Size);
  }
  else if ( v4 )
  {
    v10 = v4 - 2;
    if ( v10 )
    {
      if ( v10 != 1 )
      {
        result = -1073741637;
        goto LABEL_11;
      }
      result = PciQueryInstanceID(a3, Src, Size);
    }
    else
    {
      result = PciQueryCompatibleIDs(a3, Src, Size);
    }
  }
  else
  {
    result = PciQueryDeviceID(a3, Src, Size);
  }
  if ( result < 0 )
  {
LABEL_11:
    *(_QWORD *)(a1 + 56) = 0LL;
    return result;
  }
  v7 = Size[0];
  Pool2 = (void *)ExAllocatePool2(256LL, Size[0], 1114202960LL);
  v9 = Pool2;
  if ( !Pool2 )
    return -1073741670;
  memmove(Pool2, Src, v7);
  result = 0;
  *(_QWORD *)(a1 + 56) = v9;
  return result;
}
