/*
 * XREFs of ?UnpinPathModalityFromSource@DMMVIDPNTOPOLOGY@@QEAAJI@Z
 * Callers:
 *     ?UnpinPathModalityFromSource@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@I@Z
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 *     ?UnpinContentRotation@DMMVIDPNPRESENTPATH@@QEAAJXZ
 *     ?UnpinContentScaling@DMMVIDPNPRESENTPATH@@QEAAJXZ
 *     ?UnpinMode@DMMVIDPNSOURCEMODESET@@QEAAJXZ
 *     ?UnpinMode@DMMVIDPNTARGETMODESET@@QEAAJXZ
 */

__int64 __fastcall DMMVIDPNTOPOLOGY::UnpinPathModalityFromSource(DMMVIDPNTOPOLOGY *this, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 i; // rbp
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rbx
  DMMVIDPNTARGET **Path; // rbx
  _QWORD *v10; // rax
  DMMVIDPNTARGETMODESET *v11; // [rsp+40h] [rbp+18h] BYREF

  v2 = a2;
  for ( i = 0LL; ; ++i )
  {
    LODWORD(v11) = -1;
    v5 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(this, v2, i, (unsigned int *)&v11);
    v7 = v5;
    if ( v5 < 0 )
    {
      break;
    }
    if ( (_DWORD)v11 == -1 )
    {
      return 0LL;
    }
    Path = (DMMVIDPNTARGET **)DMMVIDPNTOPOLOGY::FindPath(this, v2, (int)v11);
    if ( !Path )
    {
      WdLogSingleEntry0(1LL);
    }
    v11 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(Path[11]);
    DMMVIDPNSOURCEMODESET::UnpinMode(v11);
    auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v11, 0LL);
    v11 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(Path[12]);
    DMMVIDPNTARGETMODESET::UnpinMode(v11);
    auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v11, 0LL);
    DMMVIDPNPRESENTPATH::UnpinContentScaling((DMMVIDPNPRESENTPATH *)Path);
    DMMVIDPNPRESENTPATH::UnpinContentRotation((DMMVIDPNPRESENTPATH *)Path);
  }
  v10 = (_QWORD *)WdLogNewEntry5_WdTrace(v6);
  v10[3] = i;
  v10[4] = v2;
  v10[5] = this;
  v10[6] = v7;
  return (unsigned int)v7;
}
