/*
 * XREFs of ?_GetGVILabelOrMixedCaseFromReg@CMtPtLocal@@EEAAHPEAGK@Z @ 0x1804457E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z @ 0x180328C84 (-_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z.c)
 */

__int64 __fastcall CMtPtLocal::_GetGVILabelOrMixedCaseFromReg(CMtPtLocal *this, char *a2, unsigned int a3)
{
  unsigned int v6; // edi
  WCHAR String1[40]; // [rsp+20h] [rbp-88h] BYREF

  *(_WORD *)a2 = 0;
  v6 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 584LL))(this);
  if ( v6
    && (unsigned int)CMountPoint::_GetLabelFromReg(this, String1, 33)
    && String1[0]
    && !lstrcmpiW(String1, (LPCWSTR)a2) )
  {
    StringCchCopyW(a2, a3, (char *)String1);
  }
  return v6;
}
