/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1802203F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180216C60 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x180216EF0 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z @ 0x1802171B8 (-BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z.c)
 *     ?DSACompareBitsCache@@YAHPEBUCONDITIONBITSSETCACHE@@0_J@Z @ 0x180217EEC (-DSACompareBitsCache@@YAHPEBUCONDITIONBITSSETCACHE@@0_J@Z.c)
 *     ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z @ 0x18021B0A4 (-IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18021FFA0 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 *     SetEvalStateEx @ 0x18022094C (SetEvalStateEx.c)
 *     DSA_GetItemPtr @ 0x180221CF0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180221D20 (DSA_InsertItem.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CGrepConditionEvaluator::v_DoesItemMatchLeafCondition(
        CGrepConditionEvaluator *this,
        struct tagPROPVARIANT *a2,
        struct _tagpropertykey *a3,
        enum tagCONDITION_OPERATION a4,
        struct ICondition *a5,
        int a6,
        enum TRIBIT *a7,
        int *a8)
{
  struct tagPROPVARIANT *v8; // r13
  int appended; // ebx
  __int64 v12; // rcx
  enum tagCONDITION_OPERATION v13; // r9d
  int v14; // r14d
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  HDSA *v18; // r13
  HDSA v19; // rax
  int i; // r14d
  const struct CONDITIONBITSSETCACHE *ItemPtr; // rax
  int v22; // ecx
  int v23; // eax
  int v24; // eax
  int v26; // [rsp+40h] [rbp-59h] BYREF
  int v27; // [rsp+44h] [rbp-55h]
  ULONG pulRet; // [rsp+48h] [rbp-51h] BYREF
  const struct tagPROPVARIANT *v29; // [rsp+50h] [rbp-49h]
  enum tagCONDITION_OPERATION v30; // [rsp+58h] [rbp-41h]
  int *v31; // [rsp+60h] [rbp-39h]
  __int16 v32; // [rsp+68h] [rbp-31h] BYREF
  int v33; // [rsp+70h] [rbp-29h]
  struct ICondition *pitem; // [rsp+80h] [rbp-19h] BYREF
  int v35[2]; // [rsp+88h] [rbp-11h] BYREF

  v8 = a2;
  v29 = a2;
  v31 = a8;
  v30 = a4;
  appended = 0;
  v14 = 1;
  if ( ((unsigned int)operator==((__int64)a3, (__int64)&PKEY_Generic_String)
     || *((_QWORD *)this + 5)
     && ((unsigned int)operator==(v12, (__int64)&PKEY_FullText)
      || (unsigned int)operator==(v15, (__int64)&PKEY_ForceFullText)
      || (unsigned int)operator==(v16, (__int64)&PKEY_Search_Contents)))
    && !*((_DWORD *)this + 17) )
  {
    if ( *((_DWORD *)this + 48)
      || ((unsigned int)operator==((__int64)a3, (__int64)&PKEY_ForceFullText)
       || (unsigned int)operator==(v17, (__int64)&PKEY_Search_Contents))
      && *((_DWORD *)this + 49) )
    {
      *((_DWORD *)this + 15) = 1;
      appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr((HDPA *)this + 11, a5);
      if ( appended < 0 )
      {
LABEL_15:
        *(_DWORD *)a7 = 0;
        SetEvalStateEx(a5, L"ES", 0LL);
        v13 = v30;
        goto LABEL_16;
      }
      ((void (__fastcall *)(struct ICondition *))a5->lpVtbl->AddRef)(a5);
    }
    appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr((HDPA *)this + 10, a5);
    if ( appended >= 0 )
    {
      ((void (__fastcall *)(struct ICondition *))a5->lpVtbl->AddRef)(a5);
      appended = SetEvalStateEx(a5, L"Negate", 2 - (unsigned int)(a6 != 0));
    }
    goto LABEL_15;
  }
LABEL_16:
  v27 = 0;
  if ( !*((_QWORD *)this + 5) )
    goto LABEL_49;
  if ( v13 != COP_APPLICATION_SPECIFIC )
    goto LABEL_49;
  if ( !(unsigned int)operator==((__int64)a3, (__int64)&PKEY_SFGAOFlags) )
    goto LABEL_49;
  appended = PropVariantToUInt32(v8, &pulRet);
  if ( appended < 0 )
    goto LABEL_49;
  v18 = (HDSA *)*((_QWORD *)this + 26);
  if ( !v18 )
  {
    if ( pulRet && ((pulRet - 1LL) & pulRet) == 0 )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, ULONG *))(**((_QWORD **)this + 5) + 48LL))(
             *((_QWORD *)this + 5),
             pulRet,
             &pulRet) )
      {
        if ( !a6 )
LABEL_46:
          v14 = 2;
      }
      else if ( a6 )
      {
        goto LABEL_46;
      }
      *(_DWORD *)a7 = v14;
      return (unsigned int)appended;
    }
    v8 = (struct tagPROPVARIANT *)v29;
LABEL_49:
    if ( !(unsigned int)operator==((__int64)a3, (__int64)&PKEY_Search_Contents) )
    {
      appended = CConditionEvaluator::v_DoesItemMatchLeafCondition(this, v8, a3, v30, a5, a6, a7, v31);
      if ( appended >= 0 && *((_DWORD *)this + 17) && *(_DWORD *)a7 == 2 && v8->vt != 11 )
        *(_DWORD *)a7 = 0;
    }
    return (unsigned int)appended;
  }
  v35[1] = 0;
  v35[0] = 0;
  pitem = a5;
  v19 = *v18;
  if ( *v18 )
    LODWORD(v19) = *(_DWORD *)v19;
  v26 = (int)v19;
  for ( i = 0; ; ++i )
  {
    if ( i >= (int)v19 )
      goto LABEL_29;
    ItemPtr = (const struct CONDITIONBITSSETCACHE *)g_pfn_DSA_GetItemPtr(*v18, i);
    if ( !(unsigned int)DSACompareBitsCache((const struct CONDITIONBITSSETCACHE *)&pitem, ItemPtr) )
      break;
    LODWORD(v19) = v26;
  }
  if ( i == -1 )
  {
LABEL_29:
    appended = IsConditionBitwiseOperation(a5, COP_APPLICATION_SPECIFIC, (enum BITSSET *)v35);
    if ( appended < 0 )
      goto LABEL_36;
    appended = DSA_InsertItem(**((HDSA **)this + 26), 0x7FFFFFFF, &pitem);
    if ( appended < 0 )
      goto LABEL_36;
    v22 = v35[0];
  }
  else
  {
    v22 = *((_DWORD *)g_pfn_DSA_GetItemPtr(**((HDSA **)this + 26), i) + 2);
    v35[0] = v22;
  }
  if ( !v22 )
  {
LABEL_36:
    v8 = (struct tagPROPVARIANT *)v29;
    goto LABEL_37;
  }
  v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 5) + 48LL))(
          *((_QWORD *)this + 5),
          pulRet,
          &v26);
  v8 = (struct tagPROPVARIANT *)v29;
  appended = v23;
  if ( v23 >= 0 )
  {
    v32 = 19;
    v33 = v26;
    appended = BitwiseCompareValues((__int64)v29, (__int64)&v32, v35[0], a6, &v26);
    if ( appended >= 0 )
    {
      v24 = 1;
      *(_DWORD *)a7 = 2 - (v26 != 0);
      goto LABEL_38;
    }
  }
LABEL_37:
  v24 = v27;
LABEL_38:
  if ( !v24 )
    goto LABEL_49;
  return (unsigned int)appended;
}
