/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18025EB40
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z @ 0x180164730 (-IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180164A70 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x1802222B0 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z @ 0x180255DD0 (-BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z.c)
 *     ?Search@?$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEBAHPEBUCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z @ 0x18025AC68 (-Search@-$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEBAHPEBUCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z.c)
 *     SetEvalStateEx @ 0x180264054 (SetEvalStateEx.c)
 */

__int64 __fastcall CGrepConditionEvaluator::v_DoesItemMatchLeafCondition(
        CGrepConditionEvaluator *this,
        const struct tagPROPVARIANT *a2,
        const struct _tagpropertykey *a3,
        enum tagCONDITION_OPERATION a4,
        struct ICondition *a5,
        int a6,
        enum TRIBIT *a7,
        int *a8)
{
  int appended; // edi
  DWORD pid; // ecx
  int v12; // r12d
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  enum tagCONDITION_OPERATION v21; // ecx
  __int64 v22; // rax
  HDSA *v23; // rcx
  int v24; // eax
  int v25; // ecx
  __int64 v26; // rax
  __int16 v30; // [rsp+58h] [rbp-31h] BYREF
  int v31; // [rsp+60h] [rbp-29h]
  int v32; // [rsp+70h] [rbp-19h] BYREF
  ULONG pulRet; // [rsp+74h] [rbp-15h] BYREF
  struct ICondition *pitem; // [rsp+78h] [rbp-11h] BYREF
  int v35[2]; // [rsp+80h] [rbp-9h] BYREF

  appended = 0;
  pid = a3->pid;
  v12 = 1;
  v13 = *(_QWORD *)PKEY_Search_Contents.fmtid.Data4;
  v14 = *(_QWORD *)&PKEY_Search_Contents.fmtid.Data1;
  if ( pid == 12 )
  {
    v15 = *(_QWORD *)&a3->fmtid.Data1 - PKEY_Generic_String;
    if ( *(_QWORD *)&a3->fmtid.Data1 == (_QWORD)PKEY_Generic_String )
      v15 = *(_QWORD *)a3->fmtid.Data4 - *((_QWORD *)&PKEY_Generic_String + 1);
    if ( !v15 )
      goto LABEL_72;
  }
  if ( *((_QWORD *)this + 5) )
  {
    if ( pid == 6 )
    {
      v16 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_FullText.fmtid.Data1;
      if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_FullText.fmtid.Data1 )
        v16 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_FullText.fmtid.Data4;
      if ( !v16 )
        goto LABEL_72;
    }
    if ( pid == 5 )
    {
      v17 = *(_QWORD *)&a3->fmtid.Data1 - PKEY_ForceFullText;
      if ( *(_QWORD *)&a3->fmtid.Data1 == PKEY_ForceFullText )
        v17 = *(_QWORD *)a3->fmtid.Data4 + 0x5C081FED8E732952LL;
      if ( !v17 )
        goto LABEL_72;
    }
    if ( pid == 19 )
    {
      v18 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Search_Contents.fmtid.Data1;
      if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Search_Contents.fmtid.Data1 )
        v18 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Search_Contents.fmtid.Data4;
      if ( !v18 )
      {
LABEL_72:
        if ( !*((_DWORD *)this + 17) )
        {
          if ( *((_DWORD *)this + 48) )
            goto LABEL_29;
          if ( pid == 5 )
          {
            v19 = *(_QWORD *)&a3->fmtid.Data1 - PKEY_ForceFullText;
            if ( *(_QWORD *)&a3->fmtid.Data1 == PKEY_ForceFullText )
              v19 = *(_QWORD *)a3->fmtid.Data4 + 0x5C081FED8E732952LL;
            if ( !v19 )
              goto LABEL_73;
          }
          if ( pid == 19 )
          {
            v20 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Search_Contents.fmtid.Data1;
            if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Search_Contents.fmtid.Data1 )
              v20 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Search_Contents.fmtid.Data4;
            if ( !v20 )
            {
LABEL_73:
              if ( *((_DWORD *)this + 49) )
              {
LABEL_29:
                *((_DWORD *)this + 15) = 1;
                appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr((HDPA *)this + 11, a5);
                if ( appended < 0 )
                {
LABEL_33:
                  *(_DWORD *)a7 = 0;
                  SetEvalStateEx(a5, L"ES", 0LL);
                  v13 = *(_QWORD *)PKEY_Search_Contents.fmtid.Data4;
                  v14 = *(_QWORD *)&PKEY_Search_Contents.fmtid.Data1;
                  goto LABEL_34;
                }
                ((void (__fastcall *)(struct ICondition *))a5->lpVtbl->AddRef)(a5);
              }
            }
          }
          appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr((HDPA *)this + 10, a5);
          if ( appended >= 0 )
          {
            ((void (__fastcall *)(struct ICondition *))a5->lpVtbl->AddRef)(a5);
            appended = SetEvalStateEx(a5, L"Negate", 2 - (unsigned int)(a6 != 0));
          }
          goto LABEL_33;
        }
      }
    }
  }
LABEL_34:
  v21 = a4;
  if ( !*((_QWORD *)this + 5) || a4 != COP_APPLICATION_SPECIFIC || a3->pid != 25 )
    goto LABEL_60;
  v22 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_SFGAOFlags.fmtid.Data1;
  if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_SFGAOFlags.fmtid.Data1 )
    v22 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_SFGAOFlags.fmtid.Data4;
  if ( v22 )
    goto LABEL_60;
  appended = PropVariantToUInt32(a2, &pulRet);
  if ( appended < 0 )
    goto LABEL_59;
  v23 = (HDSA *)*((_QWORD *)this + 26);
  if ( !v23 )
  {
    if ( !pulRet || ((pulRet - 1LL) & pulRet) != 0 )
      goto LABEL_59;
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, ULONG *))(**((_QWORD **)this + 5) + 48LL))(
           *((_QWORD *)this + 5),
           pulRet,
           &pulRet) )
    {
      if ( !a6 )
LABEL_57:
        v12 = 2;
    }
    else if ( a6 )
    {
      goto LABEL_57;
    }
    *(_DWORD *)a7 = v12;
    return (unsigned int)appended;
  }
  v35[1] = 0;
  v35[0] = 0;
  pitem = a5;
  v24 = CDSA_Base<CONDITIONBITSSETCACHE>::Search(v23, (const struct CONDITIONBITSSETCACHE *)&pitem);
  if ( v24 != -1 )
  {
    v25 = *((_DWORD *)DSA_GetItemPtr(**((HDSA **)this + 26), v24) + 2);
    v35[0] = v25;
LABEL_47:
    if ( v25 )
    {
      appended = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 5) + 48LL))(
                   *((_QWORD *)this + 5),
                   pulRet,
                   &v32);
      if ( appended >= 0 )
      {
        v30 = 19;
        v31 = v32;
        appended = BitwiseCompareValues((__int64)a2, (__int64)&v30, v35[0], a6, &v32);
        if ( appended >= 0 )
        {
          *(_DWORD *)a7 = 2 - (v32 != 0);
          return (unsigned int)appended;
        }
      }
    }
    goto LABEL_59;
  }
  appended = IsConditionBitwiseOperation(a5, COP_APPLICATION_SPECIFIC, (enum BITSSET *)v35);
  if ( appended >= 0 )
  {
    appended = DSA_InsertItem(**((HDSA **)this + 26), 0x7FFFFFFF, &pitem);
    if ( appended >= 0 )
    {
      v25 = v35[0];
      goto LABEL_47;
    }
  }
LABEL_59:
  v13 = *(_QWORD *)PKEY_Search_Contents.fmtid.Data4;
  v14 = *(_QWORD *)&PKEY_Search_Contents.fmtid.Data1;
  v21 = a4;
LABEL_60:
  if ( a3->pid != 19 )
    goto LABEL_64;
  v26 = *(_QWORD *)&a3->fmtid.Data1 - v14;
  if ( *(_QWORD *)&a3->fmtid.Data1 == v14 )
    v26 = *(_QWORD *)a3->fmtid.Data4 - v13;
  if ( v26 )
  {
LABEL_64:
    appended = CConditionEvaluator::v_DoesItemMatchLeafCondition(this, a2, a3, v21, a5, a6, a7, a8);
    if ( appended >= 0 && *((_DWORD *)this + 17) && *(_DWORD *)a7 == 2 && a2->vt != 11 )
      *(_DWORD *)a7 = 0;
  }
  return (unsigned int)appended;
}
