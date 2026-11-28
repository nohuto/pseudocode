/*
 * XREFs of ?QueryInterface@?$CComContainedObject@VCStartMenuPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180408900
 * Callers:
 *     ?QueryInterface@?$CComContainedObject@VCStartMenuPin@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173570 (-QueryInterface@-$CComContainedObject@VCStartMenuPin@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCStartMenuPin@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173590 (-QueryInterface@-$CComContainedObject@VCStartMenuPin@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCStartMenuPin@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801735B0 (-QueryInterface@-$CComContainedObject@VCStartMenuPin@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCStartMenuPin@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801735D0 (-QueryInterface@-$CComContainedObject@VCStartMenuPin@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCStartMenuPin@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801735F0 (-QueryInterface@-$CComContainedObject@VCStartMenuPin@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCStartMenuPin@@@ATL@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173610 (-QueryInterface@-$CComContainedObject@VCStartMenuPin@@@ATL@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCStartMenuPin@@@ATL@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173630 (-QueryInterface@-$CComContainedObject@VCStartMenuPin@@@ATL@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComContainedObject<CStartMenuPin>::QueryInterface(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // rdi
  _QWORD *v8; // rdi
  _DWORD *v9; // rcx
  int v10; // ebp
  __int64 v11; // rbx

  result = (***(__int64 (__fastcall ****)(_QWORD))(a1 + 64))(*(_QWORD *)(a1 + 64));
  if ( (int)result >= 0 )
    return result;
  v7 = a1 + 104;
  if ( a1 + 104 == *(_QWORD *)(a1 + 64) )
    return result;
  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  if ( !*a2 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(a1 + 104);
    *a3 = v7;
    return 0LL;
  }
  v8 = &unk_1806E4EB0;
  while ( 1 )
  {
    v9 = (_DWORD *)*(v8 - 2);
    if ( !v9 )
      break;
    v10 = 0;
    if ( *v9 == *a2 && v9[1] == a2[1] && v9[2] == a2[2] && v9[3] == a2[3] )
      goto LABEL_18;
LABEL_22:
    v8 += 3;
    if ( !*v8 )
      return 2147500034LL;
  }
  v10 = 1;
LABEL_18:
  if ( *v8 != 1LL )
  {
    result = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD *, _QWORD))*v8)(a1, a2, a3, *(v8 - 1));
    if ( !(_DWORD)result || !v10 && (int)result < 0 )
      return result;
    goto LABEL_22;
  }
  v11 = a1 + *(v8 - 1);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
  *a3 = v11;
  return 0LL;
}
