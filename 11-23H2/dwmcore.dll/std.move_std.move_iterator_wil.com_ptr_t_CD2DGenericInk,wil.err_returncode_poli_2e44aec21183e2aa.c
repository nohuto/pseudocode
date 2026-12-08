/*
 * XREFs of ??$move@V?$move_iterator@PEAV?$com_ptr_t@VCD2DGenericInk@@Uerr_returncode_policy@wil@@@wil@@@std@@V?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DGenericInk@@Uerr_returncode_policy@wil@@@wil@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DGenericInk@@Uerr_returncode_policy@wil@@@wil@@@stdext@@V?$move_iterator@PEAV?$com_ptr_t@VCD2DGenericInk@@Uerr_returncode_policy@wil@@@wil@@@0@0V12@@Z
 * Callers:
 *     ?clear_region@?$vector_facade@V?$com_ptr_t@VCD2DGenericInk@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCD2DGenericInk@@Uerr_returncode_policy@wil@@@wil@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@@@IEAAKXZ
 */

__int64 __fastcall std::move<std::move_iterator<wil::com_ptr_t<CD2DGenericInk,wil::err_returncode_policy> *>,stdext::checked_array_iterator<wil::com_ptr_t<CD2DGenericInk,wil::err_returncode_policy> *>>(
        __int64 a1,
        volatile signed __int32 **a2,
        volatile signed __int32 **a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  volatile signed __int32 **v7; // rbx
  __int64 *v8; // r14
  signed __int64 v11; // rdx
  __int64 v13; // r12
  volatile signed __int32 **v14; // rsi
  volatile signed __int32 *v15; // rax
  volatile signed __int32 *v16; // rcx
  __int64 result; // rax
  __int64 v18; // xmm1_8

  v7 = a2;
  v8 = a4 + 2;
  v11 = a3 - a2;
  if ( v11 >= 0 )
  {
    if ( v11 <= 0 || a4[1] - *v8 >= (unsigned __int64)v11 )
    {
      goto LABEL_3;
    }
LABEL_10:
    _invalid_parameter_noinfo_noreturn();
  }
  if ( *v8 < (unsigned __int64)-v11 )
  {
    goto LABEL_10;
  }
LABEL_3:
  v13 = *a4;
  v14 = (volatile signed __int32 **)(*a4 + 8 * *v8);
  while ( v7 != a3 )
  {
    v15 = *v7;
    *v7 = 0LL;
    v16 = *v14;
    *v14 = v15;
    if ( v16 )
    {
      CMILRefCountBaseT<IUnknown>::InternalRelease(v16);
    }
    ++v14;
    ++v7;
  }
  result = a1;
  *v8 = ((__int64)v14 - v13) >> 3;
  v18 = a4[2];
  *(_OWORD *)a1 = *(_OWORD *)a4;
  *(_QWORD *)(a1 + 16) = v18;
  return result;
}
