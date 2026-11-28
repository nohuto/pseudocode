/*
 * XREFs of ?_GetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x1803E5390
 * Callers:
 *     ?v_GetValue@CEnumeratedDropListControl@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E7830 (-v_GetValue@CEnumeratedDropListControl@@MEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumeratedDropListControl::_GetFilterCondition(
        CEnumeratedDropListControl *this,
        struct IFilterCondition **a2)
{
  int v4; // ebx
  int v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 46) + 32LL))(
         *((_QWORD *)this + 46),
         *((unsigned int *)this + 88),
         &GUID_11e1fbf9_2d56_4a6b_8db3_7cd193a471f2,
         &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, &v6);
    if ( v4 >= 0 )
    {
      if ( v6 == 1 )
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct IFilterCondition **))(**((_QWORD **)this + 46)
                                                                                           + 40LL))(
               *((_QWORD *)this + 46),
               *((unsigned int *)this + 88),
               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
               a2);
      else
        v4 = -2147467259;
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
  return (unsigned int)v4;
}
