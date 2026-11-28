/*
 * XREFs of _anonymous_namespace_::GetHighContrastNumber @ 0x1801F6A9C
 * Callers:
 *     ?ClearHighContrastNormalModeInternal@@YAJ_N@Z @ 0x1801F6544 (-ClearHighContrastNormalModeInternal@@YAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall anonymous_namespace_::GetHighContrastNumber(__int64 a1, const WCHAR *a2, _DWORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int v9; // ebx
  __int64 v10; // rcx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  int v13; // [rsp+60h] [rbp+30h] BYREF
  __int64 v14; // [rsp+70h] [rbp+40h] BYREF
  BSTR bstrString; // [rsp+78h] [rbp+48h] BYREF

  *a3 = -1;
  v13 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 64LL))(a1, &v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16F,
      (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v9 = 0;
  if ( v13 <= 0 )
    return 2147942402LL;
  while ( 1 )
  {
    v14 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, v9, &v14) < 0 )
      goto LABEL_8;
    bstrString = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, BSTR *))(*(_QWORD *)v14 + 280LL))(v14, 0xFFFFFFFFLL, &bstrString) < 0 )
    {
      SysFreeString(bstrString);
LABEL_8:
      v10 = v14;
      if ( v14 )
        goto LABEL_12;
      goto LABEL_13;
    }
    if ( CompareStringOrdinal(a2, -1, bstrString, -1, 1) == 2 )
      break;
    SysFreeString(bstrString);
    v10 = v14;
    if ( v14 )
LABEL_12:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v10);
LABEL_13:
    if ( (int)++v9 >= v13 )
      return 2147942402LL;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v14 + 456LL))(v14, a3);
  v7 = v11;
  if ( v11 >= 0 )
  {
    SysFreeString(bstrString);
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x181,
      (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
      (const char *)(unsigned int)v11);
    SysFreeString(bstrString);
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    return v7;
  }
}
