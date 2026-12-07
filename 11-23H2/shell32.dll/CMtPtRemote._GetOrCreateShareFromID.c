/*
 * XREFs of ?_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z
 * Callers:
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z
 * Callees:
 *     ??0CShare@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?Release@CShare@@QEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CMtPtRemoteCrash_37067216@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     DPA_GetPtr
 *     DPA_InsertPtr
 */

struct CShare *__fastcall CMtPtRemote::_GetOrCreateShareFromID(PCWSTR pszSrch)
{
  _RTL_RUN_ONCE *v2; // rax
  int *v3; // rcx
  int v4; // esi
  int v5; // ebx
  __int64 v6; // rax
  LPCWSTR *Ptr; // rax
  CShare *v8; // rdi
  CShare *v9; // rax
  PWSTR v10; // rax
  PWSTR v11; // rax
  __int64 v12; // rax
  BOOL v13; // ebx
  __int64 v14; // r8
  int *v15; // r9
  __int64 v16; // rax

  v2 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v2 + 7);
  v3 = *(int **)(Global_WindowsStorage_Untyped_MountPoint() + 232);
  if ( !v3 )
  {
    goto LABEL_8;
  }
  v4 = *v3;
  v5 = 0;
  if ( *v3 <= 0 )
  {
    goto LABEL_8;
  }
  do
  {
    v6 = Global_WindowsStorage_Untyped_MountPoint();
    Ptr = (LPCWSTR *)DPA_GetPtr(*(HDPA *)(v6 + 232), v5);
    v8 = (CShare *)Ptr;
    if ( Ptr )
    {
      if ( !lstrcmpiW(Ptr[20], pszSrch) )
      {
        goto LABEL_19;
      }
      v8 = 0LL;
    }
    ++v5;
  }
  while ( v5 < v4 );
  if ( !v8 )
  {
LABEL_8:
    v9 = (CShare *)operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v9 )
    {
LABEL_22:
      v8 = 0LL;
      goto LABEL_23;
    }
    v8 = CShare::CShare(v9);
    if ( v8 )
    {
      v10 = StrDupW(pszSrch);
      *((_QWORD *)v8 + 20) = v10;
      if ( !v10 || (v11 = StrDupW(pszSrch), (*((_QWORD *)v8 + 21) = v11) == 0LL) )
      {
LABEL_21:
        CShare::Release(v8);
        goto LABEL_22;
      }
      while ( *v11 )
      {
        if ( *v11 == 92 )
        {
          *v11 = 35;
        }
        ++v11;
      }
      v12 = Global_WindowsStorage_Untyped_MountPoint();
      v13 = DPA_InsertPtr(*(HDPA *)(v12 + 232), 0x7FFFFFFF, v8) != -1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CMtPtRemoteCrash_37067216>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_Servicing_CMtPtRemoteCrash_37067216>::GetImpl'::`2'::impl,
        1u,
        v14,
        v15);
      if ( v13 )
      {
LABEL_19:
        _InterlockedIncrement((volatile signed __int32 *)v8 + 46);
        goto LABEL_23;
      }
    }
    if ( !v8 )
    {
      goto LABEL_23;
    }
    goto LABEL_21;
  }
LABEL_23:
  v16 = Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection((LPCRITICAL_SECTION)(v16 + 56));
  return v8;
}
