/*
 * XREFs of ??$GetActivationFactory@$04@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAPEAUIActivationFactory@@@Z @ 0x18024C688
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_1a5365d6e608b4c2adbb50c0f109cf68__long_::_Do_call @ 0x180251B20 (std--_Func_impl_no_alloc__lambda_1a5365d6e608b4c2adbb50c0f109cf68__long_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::GetActivationFactory<5>(__int64 a1, __int64 a2, HSTRING a3, _QWORD *a4)
{
  PCWSTR StringRawBuffer; // r15
  _QWORD *v8; // rbx
  unsigned __int64 v9; // rbp
  __int64 v10; // rax
  unsigned __int16 *v11; // rcx
  __int64 v12; // rax
  int v13; // r8d
  int v14; // edx
  unsigned int v15; // ebx
  BOOL hasEmbedNull; // [rsp+30h] [rbp-68h] BYREF
  int v18; // [rsp+34h] [rbp-64h] BYREF
  _OWORD v19[2]; // [rsp+38h] [rbp-60h] BYREF
  int v20; // [rsp+58h] [rbp-40h]
  wchar_t v21; // [rsp+5Ch] [rbp-3Ch]

  *a4 = 0LL;
  if ( WindowsIsStringEmpty(a3) || WindowsStringHasEmbeddedNull(a3, &hasEmbedNull) < 0 || hasEmbedNull )
  {
    v19[0] = *(_OWORD *)L"activatibleClassId";
    v19[1] = *(_OWORD *)L"bleClassId";
    v20 = *(_DWORD *)L"Id";
    v21 = aActivatiblecla[18];
    v15 = -2147024809;
    RoOriginateErrorW(2147942487LL, 18LL, v19);
    return v15;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
  v8 = (_QWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1) + 8);
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL))(a1);
  if ( (unsigned __int64)v8 >= v9 )
  {
LABEL_11:
    v15 = -2147221231;
    RoOriginateError(2147746065LL, a3);
    return v15;
  }
  while ( 1 )
  {
    if ( *v8 )
    {
      v10 = (*(__int64 (**)(void))(*v8 + 8LL))();
      v11 = (unsigned __int16 *)StringRawBuffer;
      v12 = v10 - (_QWORD)StringRawBuffer;
      do
      {
        v13 = *(unsigned __int16 *)((char *)v11 + v12);
        v14 = *v11 - v13;
        if ( v14 )
          break;
        ++v11;
      }
      while ( v13 );
      if ( !v14 )
        break;
    }
    if ( (unsigned __int64)++v8 >= v9 )
      goto LABEL_11;
  }
  v18 = 5;
  return (*(__int64 (__fastcall **)(int *, _QWORD, GUID *, _QWORD *))*v8)(
           &v18,
           *v8,
           &GUID_00000035_0000_0000_c000_000000000046,
           a4);
}
