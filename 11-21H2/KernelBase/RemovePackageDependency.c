/*
 * XREFs of RemovePackageDependency @ 0x180120960
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x1800B62F8 (-UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ.c)
 *     ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z @ 0x18011F91C (-LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z.c)
 *     ?Remove@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@1@Z @ 0x18012C58C (-Remove@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@1@Z.c)
 */

__int64 __fastcall RemovePackageDependency(__int64 a1)
{
  unsigned int v1; // ebx
  struct ARI::ProcessPackageGraphEntry *v3; // rsi
  struct ARI::ProcessPackageGraphEntry *v4; // rbp
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r9
  int v9; // eax
  struct ARI::ProcessPackageGraphEntry **v10; // rcx
  int v11; // eax
  int updated; // eax
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = 0;
  if ( a1 )
  {
    RtlAcquireSRWLockExclusive(&ARI::Globals::packageInfoLock);
    v3 = ARI::Globals::ppg;
    v4 = 0LL;
    while ( 1 )
    {
      if ( !v3 )
      {
        v5 = -2147023728;
        v6 = 633LL;
        v7 = 2147943568LL;
        goto LABEL_8;
      }
      if ( *((_QWORD *)v3 + 4) == a1 )
        break;
      v4 = v3;
      v3 = (struct ARI::ProcessPackageGraphEntry *)*((_QWORD *)v3 + 1);
    }
    v9 = SRRemovePackageDependency(a1);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v11 = ARI::ProcessPackageGraphEntry::Remove(v10, v3, v4);
      v5 = v11;
      if ( v11 >= 0 )
      {
        updated = ARI::Globals::UpdateLoaderAlternatePath();
        v5 = updated;
        if ( updated >= 0 )
        {
LABEL_10:
          RtlReleaseSRWLockExclusive(&ARI::Globals::packageInfoLock);
          return v1;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x280,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)updated);
        ARI::DependencyMiniRepository::LogDMRRefreshPackageInfoFailed(
          (struct _EVENT_DATA_DESCRIPTOR *)&stru_18025EEC0,
          (const unsigned __int16 *)v5,
          v13,
          v14);
LABEL_9:
        v1 = v5;
        goto LABEL_10;
      }
      v7 = (unsigned int)v11;
      v6 = 638LL;
    }
    else
    {
      v7 = (unsigned int)v9;
      v6 = 636LL;
    }
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)v7);
    goto LABEL_9;
  }
  v1 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x272,
    (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)0x80070057LL);
  return v1;
}
