/*
 * XREFs of HvHiveStartFileBacked
 * Callers:
 *     CmpCreateHive
 * Callees:
 *     _guard_dispatch_icall
 *     CmpTraceHiveMountStart
 *     CmpTraceHiveMountStop
 *     HvLoadHive
 *     HvMarkBaseBlockDirty
 *     HvpFillFileName
 *     HvpHeaderCheckSum
 *     memset
 *     SetFailureLocation
 */

__int64 __fastcall HvHiveStartFileBacked(
        ULONG_PTR BugCheckParameter2,
        char a2,
        unsigned int a3,
        unsigned int a4,
        _QWORD *a5,
        unsigned int a6,
        int a7,
        unsigned __int16 *a8,
        int a9,
        _OWORD *a10,
        _OWORD *a11,
        _BYTE *a12,
        _DWORD *a13,
        __int64 a14)
{
  __int64 v16; // rdx
  unsigned int v17; // ebp
  int v18; // eax
  int Hive; // ebx
  void *v21; // rax
  __int64 v22; // rsi
  int v23; // eax
  int v24; // ebp
  int v25; // eax

  if ( *(_DWORD *)BugCheckParameter2 != -1092567328 || (a3 & 0xFD617CEC) != 0 || a4 > 2 || (v16 = a6, a6 - 1 > 7) )
  {
    __fastfail(5u);
  }
  v17 = a3 & 0xFFFDFFFF;
  if ( !a2 )
  {
    v17 = a3;
  }
  *(_DWORD *)(BugCheckParameter2 + 160) = v17;
  if ( a5 )
  {
    *(_QWORD *)(BugCheckParameter2 + 24) = *a5;
    *(_QWORD *)(BugCheckParameter2 + 32) = a5[1];
    *(_QWORD *)(BugCheckParameter2 + 40) = a5[3];
    *(_QWORD *)(BugCheckParameter2 + 48) = a5[4];
  }
  if ( a4 )
  {
    v18 = 4;
    if ( a4 == 1 )
    {
      v18 = 1;
    }
    *(_DWORD *)(BugCheckParameter2 + 168) = v18;
  }
  else
  {
    *(_DWORD *)(BugCheckParameter2 + 168) = 0;
  }
  *(_DWORD *)(BugCheckParameter2 + 132) = 4096;
  *(_QWORD *)(BugCheckParameter2 + 8) = HvpGetCellPaged;
  *(_DWORD *)(BugCheckParameter2 + 136) = a6;
  *(_QWORD *)(BugCheckParameter2 + 16) = HvpReleaseCellPaged;
  *(_DWORD *)(BugCheckParameter2 + 216) = 2;
  if ( a2 )
  {
    LOBYTE(v16) = 1;
    v21 = (void *)(*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(BugCheckParameter2 + 24))(
                    *(unsigned int *)(BugCheckParameter2 + 132),
                    v16,
                    825314627LL);
    v22 = (__int64)v21;
    if ( !v21 )
    {
      Hive = -1073741670;
      SetFailureLocation(a14, 0, 24, -1073741670, 16);
      return (unsigned int)Hive;
    }
    memset(v21, 0, *(unsigned int *)(BugCheckParameter2 + 132));
    *(_DWORD *)(v22 + 28) = 0;
    *(_DWORD *)(v22 + 36) = -1;
    *(_DWORD *)(v22 + 40) = 0;
    *(_DWORD *)v22 = 1718052210;
    *(_DWORD *)(v22 + 4) = 1;
    *(_DWORD *)(v22 + 8) = 1;
    *(_DWORD *)(v22 + 32) = 1;
    *(_DWORD *)(v22 + 44) = 1;
    HvpFillFileName(v22, a8);
    *(_DWORD *)(v22 + 144) = 0;
    v23 = *(_DWORD *)(v22 + 144);
    v24 = v17 & 0x80000;
    if ( v24 )
    {
      v23 = 2;
    }
    *(_DWORD *)(v22 + 144) = v23;
    *(_DWORD *)(v22 + 20) = 1;
    v25 = v24 != 0 ? 6 : 3;
    *(_DWORD *)(v22 + 24) = v25;
    *(_DWORD *)(BugCheckParameter2 + 220) = v25;
    *(_DWORD *)(v22 + 164) = 1836346738;
    *(_QWORD *)(v22 + 12) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( a10 )
    {
      *(_OWORD *)(v22 + 112) = *a10;
      *(_OWORD *)(v22 + 128) = *a10;
    }
    if ( a11 )
    {
      *(_OWORD *)(v22 + 148) = *a11;
    }
    *(_DWORD *)(v22 + 508) = HvpHeaderCheckSum((_DWORD *)v22);
    *(_QWORD *)(BugCheckParameter2 + 64) = v22;
    *(_DWORD *)(BugCheckParameter2 + 184) = 1;
    *(_DWORD *)(BugCheckParameter2 + 172) = 1;
    *(_DWORD *)(BugCheckParameter2 + 176) = 1;
    *(_BYTE *)(BugCheckParameter2 + 194) = 1;
    if ( a13 )
    {
      *a13 = 825314627;
    }
  }
  else
  {
    CmpTraceHiveMountStart();
    Hive = HvLoadHive(BugCheckParameter2, (__int64)&CmpRegistryProcess, a9, a14);
    CmpTraceHiveMountStop(Hive);
    if ( Hive < 0 )
    {
      SetFailureLocation(a14, 0, 24, Hive, 64);
      return (unsigned int)Hive;
    }
    if ( Hive == 1073741833 && a12 )
    {
      *a12 = 1;
    }
    if ( a13 )
    {
      *a13 = 825445699;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 144LL) & 1) != 0 )
    {
      HvMarkBaseBlockDirty(BugCheckParameter2);
      if ( a12 )
      {
        *a12 = 1;
      }
      *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 144LL) &= ~1u;
    }
    HvpFillFileName(*(_QWORD *)(BugCheckParameter2 + 64), a8);
  }
  return 0;
}
