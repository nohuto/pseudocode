/*
 * XREFs of ?_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z @ 0x1805B272C
 * Callers:
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x1805B28F4 (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E2C9C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CShare@@QEAA@XZ @ 0x1805B1650 (--0CShare@@QEAA@XZ.c)
 *     ?Release@CShare@@QEAAKXZ @ 0x1805B2120 (-Release@CShare@@QEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CMtPtRemoteCrash_37067216@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805B21A4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CMtPtRemoteCrash_37067216@@@det.c)
 */

struct CShare *__fastcall CMtPtRemote::_GetOrCreateShareFromID(PCWSTR pszSrch)
{
  _RTL_RUN_ONCE *v2; // rax
  __int64 v3; // rcx
  int *v4; // rcx
  int v5; // esi
  int v6; // ebx
  __int64 v7; // rax
  LPCWSTR *Ptr; // rax
  CShare *v9; // rdi
  CShare *v10; // rax
  PWSTR v11; // rax
  PWSTR v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  BOOL v15; // ebx
  __int64 v16; // rax

  v2 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(pszSrch);
  CCritSecDelayInitBase::Enter(v2 + 7);
  v4 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v3) + 232);
  if ( !v4 )
    goto LABEL_8;
  v5 = *v4;
  v6 = 0;
  if ( *v4 <= 0 )
    goto LABEL_8;
  do
  {
    v7 = Global_WindowsStorage_Untyped_MountPoint(v4);
    Ptr = (LPCWSTR *)DPA_GetPtr(*(HDPA *)(v7 + 232), v6);
    v9 = (CShare *)Ptr;
    if ( Ptr )
    {
      if ( !lstrcmpiW(Ptr[20], pszSrch) )
        goto LABEL_19;
      v9 = 0LL;
    }
    ++v6;
  }
  while ( v6 < v5 );
  if ( !v9 )
  {
LABEL_8:
    v10 = (CShare *)operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v10 )
    {
LABEL_22:
      v9 = 0LL;
      goto LABEL_23;
    }
    v9 = CShare::CShare(v10);
    if ( v9 )
    {
      v11 = StrDupW(pszSrch);
      *((_QWORD *)v9 + 20) = v11;
      if ( !v11 || (v12 = StrDupW(pszSrch), (*((_QWORD *)v9 + 21) = v12) == 0LL) )
      {
LABEL_21:
        CShare::Release(v9);
        goto LABEL_22;
      }
      while ( 1 )
      {
        v13 = *v12;
        if ( !(_WORD)v13 )
          break;
        if ( (_WORD)v13 == 92 )
          *v12 = 35;
        ++v12;
      }
      v14 = Global_WindowsStorage_Untyped_MountPoint(v13);
      v15 = DPA_InsertPtr(*(HDPA *)(v14 + 232), 0x7FFFFFFF, v9) != -1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CMtPtRemoteCrash_37067216>::ReportUsage(
        (__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_CMtPtRemoteCrash_37067216>::GetImpl'::`2'::impl,
        1u);
      if ( v15 )
      {
LABEL_19:
        _InterlockedIncrement((volatile signed __int32 *)v9 + 46);
        goto LABEL_23;
      }
    }
    if ( !v9 )
      goto LABEL_23;
    goto LABEL_21;
  }
LABEL_23:
  v16 = Global_WindowsStorage_Untyped_MountPoint(v4);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v16 + 56));
  return v9;
}
