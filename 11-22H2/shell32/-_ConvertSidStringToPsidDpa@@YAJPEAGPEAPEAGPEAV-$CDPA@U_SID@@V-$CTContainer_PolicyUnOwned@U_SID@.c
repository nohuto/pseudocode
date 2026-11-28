/*
 * XREFs of ?_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@@Z @ 0x1803910F8
 * Callers:
 *     SHResolveUserNames @ 0x1803924F0 (SHResolveUserNames.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x180088EF8 (DPA_Create.c)
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800B575C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180271008 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@QEAA@XZ @ 0x18038FBA4 (--1-$CDPA@U_SID@@V-$CTContainer_PolicyUnOwned@U_SID@@@@@@QEAA@XZ.c)
 *     ?_HrConvertStringSidToSid@@YAJPEBGPEAPEAX@Z @ 0x180391A10 (-_HrConvertStringSidToSid@@YAJPEBGPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _ConvertSidStringToPsidDpa(unsigned __int16 *a1, HLOCAL *a2, struct _DPA **a3)
{
  const WCHAR *v5; // r14
  struct _DPA *v7; // rbx
  int v8; // edi
  PWSTR v9; // r13
  PWSTR v10; // rax
  PWSTR v11; // r15
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  unsigned __int16 *v14; // r15
  int v15; // eax
  struct _DPA *v16; // rax
  struct _DPA *v17; // [rsp+30h] [rbp-D0h] BYREF
  void *p; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[16]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v20[264]; // [rsp+60h] [rbp-A0h] BYREF

  v5 = a1;
  *a2 = 0LL;
  *a3 = 0LL;
  if ( !a1 )
    return 2147942487LL;
  v7 = DPA_Create(10);
  v17 = v7;
  if ( v7 )
  {
    v8 = 0;
    while ( v5 )
    {
      v9 = StrChrW(v5, 0x3Bu);
      v10 = StrChrW(v5, 0x3Au);
      v11 = v10;
      if ( !v10 )
        goto LABEL_20;
      v8 = StringCchCopyNW(pszPath, 0x10uLL, v5, v10 - v5);
      PathRemoveBlanksW(pszPath);
      v5 = 0LL;
      if ( *a2 )
      {
        if ( StrCmpICW((LPCWSTR)*a2, pszPath) )
        {
LABEL_20:
          v8 = -2147024809;
LABEL_21:
          DPA_DestroyCallback(v7, (PFNDAENUMCALLBACK)DPA_LocalFreeCB<_SID>, 0LL);
          v7 = 0LL;
          v17 = 0LL;
          LocalFree(*a2);
          *a2 = 0LL;
          *a3 = 0LL;
          goto LABEL_25;
        }
      }
      else
      {
        v13 = -1LL;
        do
          ++v13;
        while ( pszPath[v13] );
        v8 = _AllocStringWorker<CTLocalAllocPolicy>(0LL, v12, (char *)pszPath, v13, 1LL, (STRSAFE_LPWSTR *)a2);
      }
      if ( v8 < 0 )
        goto LABEL_21;
      v14 = v11 + 1;
      if ( v9 )
      {
        v15 = StringCchCopyNW(v20, 0x104uLL, v14, v9 - v14);
        v5 = v9 + 1;
      }
      else
      {
        v15 = StringCchCopyW((char *)v20, 260LL, (char *)v14);
      }
      v8 = v15;
      if ( v15 < 0 )
        goto LABEL_21;
      PathRemoveBlanksW(v20);
      v8 = _HrConvertStringSidToSid(v20, &p);
      if ( v8 < 0 )
        goto LABEL_21;
      if ( DPA_InsertPtr(v7, 0x7FFFFFFF, p) == -1 )
        LocalFree(p);
    }
    if ( *(int *)v7 <= 0 )
    {
      *a3 = 0LL;
      LocalFree(*a2);
      *a2 = 0LL;
    }
    else
    {
      v16 = v7;
      v7 = 0LL;
      *a3 = v16;
    }
LABEL_25:
    if ( v7 )
    {
      DPA_DestroyCallback(
        v7,
        (PFNDAENUMCALLBACK)CDPA_Base<_SID,CTContainer_PolicyUnOwned<_SID>>::_StandardDestroyCB,
        0LL);
      DPA_Destroy(0LL);
    }
    return (unsigned int)v8;
  }
  else
  {
    CDPA<_SID,CTContainer_PolicyUnOwned<_SID>>::~CDPA<_SID,CTContainer_PolicyUnOwned<_SID>>(&v17);
    return 2147942414LL;
  }
}
