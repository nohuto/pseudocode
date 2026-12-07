/*
 * XREFs of ?_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ
 * Callers:
 *     ?_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollection@@@Z
 *     ?_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ
 * Callees:
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z
 *     ??9Internal@Windows@@YA_NAEBVString@01@0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
char __fastcall CViewFilterFactory::_ShouldGenerateCallerSpecifiedFilterLeafConditions(CViewFilterFactory *this)
{
  bool v2; // bl
  __int64 v3; // rcx
  const unsigned __int16 *v4; // rdx
  HSTRING *v5; // rax
  unsigned int v7; // [rsp+20h] [rbp-48h] BYREF
  HSTRING string; // [rsp+28h] [rbp-40h] BYREF
  HSTRING v9; // [rsp+30h] [rbp-38h] BYREF

  v2 = 0;
  v3 = *((_QWORD *)this + 1);
  if ( v3 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 56LL))(v3, &v7) >= 0 && v7 )
  {
    if ( v7 <= 1 )
    {
      string = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, HSTRING *))(**((_QWORD **)this + 1) + 48LL))(
             *((_QWORD *)this + 1),
             0LL,
             &string) >= 0 )
      {
        v5 = Windows::Internal::StringReference::StringReference(&v9, (const unsigned __int16 (*)[2])v4);
        v2 = Windows::Internal::operator!=(&string, v5);
      }
      if ( string )
      {
        WindowsDeleteString(string);
      }
    }
    else
    {
      return 1;
    }
  }
  return v2;
}
