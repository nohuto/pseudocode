/*
 * XREFs of ?_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z
 * Callers:
 *     ?_GetGVILabelOrMixedCaseFromReg@CMtPtLocal@@EEAAHPEAGK@Z
 *     ?GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z
 *     ?GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMountPoint::_GetLabelFromReg(CMountPoint *this, unsigned __int16 *a2, int a3)
{
  unsigned int v3; // ebx
  int v6; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  *a2 = 0;
  v6 = 2 * a3;
  if ( (*(unsigned int (__fastcall **)(CMountPoint *, _QWORD, const unsigned __int16 *, unsigned __int16 *, int *))(*(_QWORD *)this + 88LL))(
         this,
         0LL,
         L"_LabelFromReg",
         a2,
         &v6) )
  {
    return *a2 != 0;
  }
  return v3;
}
