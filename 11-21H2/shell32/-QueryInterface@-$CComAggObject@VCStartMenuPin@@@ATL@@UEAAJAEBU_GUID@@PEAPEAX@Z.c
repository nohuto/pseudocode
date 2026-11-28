/*
 * XREFs of ?QueryInterface@?$CComAggObject@VCStartMenuPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180386840
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z @ 0x180386808 (-InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z.c)
 */

__int64 __fastcall ATL::CComAggObject<CStartMenuPin>::QueryInterface(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  __int64 v6; // rdx
  _QWORD *v7; // r8
  __int64 v9; // r15
  __int64 v10; // rbx
  _QWORD *v11; // rsi
  _DWORD *v12; // rcx
  int v13; // ebp
  int v14; // eax

  v5 = 0;
  if ( ATL::InlineIsEqualUnknown((const struct _GUID *)a2) )
  {
    if ( v7 )
    {
      *v7 = v6;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      return v5;
    }
    return 2147500035LL;
  }
  v9 = v6 + 16;
  if ( v6 == -16 )
    return (unsigned int)-2147024809;
  if ( !a3 )
    return (unsigned int)-2147467261;
  *v7 = 0LL;
  if ( !*(_DWORD *)a2 && !*(_DWORD *)(a2 + 4) && *(_DWORD *)(a2 + 8) == 192 && *(_DWORD *)(a2 + 12) == 1174405120 )
  {
    v10 = v6 + 120;
    goto LABEL_13;
  }
  v11 = &unk_1806322C0;
  while ( 1 )
  {
    v12 = (_DWORD *)*(v11 - 2);
    if ( v12 )
    {
      v13 = 0;
      if ( *v12 != *(_DWORD *)a2
        || v12[1] != *(_DWORD *)(a2 + 4)
        || v12[2] != *(_DWORD *)(a2 + 8)
        || v12[3] != *(_DWORD *)(a2 + 12) )
      {
        goto LABEL_25;
      }
    }
    else
    {
      v13 = 1;
    }
    if ( *v11 == 1LL )
      break;
    v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *, _QWORD))*v11)(v9, a2, a3, *(v11 - 1));
    if ( !v14 || !v13 && v14 < 0 )
      return (unsigned int)v14;
LABEL_25:
    v11 += 3;
    if ( !*v11 )
      return (unsigned int)-2147467262;
  }
  v10 = v9 + *(v11 - 1);
LABEL_13:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  *a3 = v10;
  return v5;
}
