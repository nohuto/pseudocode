/*
 * XREFs of ?_GetGVILabelOrMixedCaseFromReg@CMtPtLocal@@EEAAHPEAGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
