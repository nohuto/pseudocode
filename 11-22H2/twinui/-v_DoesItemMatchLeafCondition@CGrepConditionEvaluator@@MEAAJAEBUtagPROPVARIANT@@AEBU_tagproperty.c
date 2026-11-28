/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180307970
 * Callers:
 *     <none>
 * Callees:
 *     DSA_InsertItem @ 0x180063E40 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x18008D280 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180112966 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x1802F9B48 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z @ 0x1802F9CD0 (-BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z.c)
 *     ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z @ 0x18030000C (-IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z.c)
 *     ?Search@?$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEBAHPEBUCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z @ 0x180302EB0 (-Search@-$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEBAHPEBUCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180307520 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 *     SetEvalStateEx @ 0x180307FFC (SetEvalStateEx.c)
 */

__int64 __fastcall CGrepConditionEvaluator::v_DoesItemMatchLeafCondition(
        CGrepConditionEvaluator *this,
        struct tagPROPVARIANT *a2,
        const struct _tagpropertykey *a3,
        enum tagCONDITION_OPERATION a4,
        struct ICondition *a5,
        int a6,
        enum TRIBIT *a7,
        int *a8)
{
  int appended; // ebx
  __int64 v11; // rcx
  enum tagCONDITION_OPERATION v12; // r10d
  int v13; // r12d
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  const PROPVARIANT *v17; // r9
  HDSA *v18; // rcx
  int v19; // eax
  int v20; // ecx
  struct tagPROPVARIANT *v21; // rsi
  int v23; // [rsp+44h] [rbp-45h] BYREF
  ULONG pulRet; // [rsp+48h] [rbp-41h] BYREF
  enum tagCONDITION_OPERATION v25; // [rsp+4Ch] [rbp-3Dh]
  struct tagPROPVARIANT *v26; // [rsp+50h] [rbp-39h]
  int *v27; // [rsp+58h] [rbp-31h]
  __int16 v28; // [rsp+60h] [rbp-29h] BYREF
  int v29; // [rsp+68h] [rbp-21h]
  struct ICondition *pitem; // [rsp+78h] [rbp-11h] BYREF
  int v31[2]; // [rsp+80h] [rbp-9h] BYREF

  v25 = a4;
  v26 = a2;
  v27 = a8;
  appended = 0;
  v13 = 1;
  if ( !(unsigned int)operator==((__int64)a3, (__int64)&PKEY_Generic_String)
    && (!*((_QWORD *)this + 5)
     || !(unsigned int)operator==(v11, (__int64)&PKEY_FullText)
     && !(unsigned int)operator==(v14, (__int64)&PKEY_ForceFullText)
     && !(unsigned int)operator==(v15, (__int64)&PKEY_Search_Contents))
    || *((_DWORD *)this + 17) )
  {
    goto LABEL_16;
  }
  if ( !*((_DWORD *)this + 48)
    && (!(unsigned int)operator==((__int64)a3, (__int64)&PKEY_ForceFullText)
     && !(unsigned int)operator==(v16, (__int64)&PKEY_Search_Contents)
     || !*((_DWORD *)this + 49)) )
  {
    goto LABEL_13;
  }
  *((_DWORD *)this + 15) = 1;
  appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr((HDPA *)this + 11, a5);
  if ( appended >= 0 )
  {
    ((void (__fastcall *)(struct ICondition *))a5->lpVtbl->AddRef)(a5);
LABEL_13:
    appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr((HDPA *)this + 10, a5);
    if ( appended >= 0 )
    {
      ((void (__fastcall *)(struct ICondition *))a5->lpVtbl->AddRef)(a5);
      appended = SetEvalStateEx(a5, L"Negate", 2 - (unsigned int)(a6 != 0));
    }
  }
  *(_DWORD *)a7 = 0;
  SetEvalStateEx(a5, L"ES", 0LL);
  v12 = v25;
LABEL_16:
  if ( *((_QWORD *)this + 5) )
  {
    if ( v12 == COP_APPLICATION_SPECIFIC )
    {
      if ( (unsigned int)operator==((__int64)a3, (__int64)&PKEY_SFGAOFlags) )
      {
        appended = PropVariantToUInt32(v17, &pulRet);
        if ( appended >= 0 )
        {
          v18 = (HDSA *)*((_QWORD *)this + 26);
          if ( v18 )
          {
            v31[1] = 0;
            v31[0] = 0;
            pitem = a5;
            v19 = CDSA_Base<CONDITIONBITSSETCACHE>::Search(v18, (const struct CONDITIONBITSSETCACHE *)&pitem);
            if ( v19 == -1 )
            {
              appended = IsConditionBitwiseOperation(a5, COP_APPLICATION_SPECIFIC, (enum BITSSET *)v31);
              if ( appended < 0 )
                goto LABEL_30;
              appended = DSA_InsertItem(**((HDSA **)this + 26), 0x7FFFFFFF, &pitem);
              if ( appended < 0 )
                goto LABEL_30;
              v20 = v31[0];
            }
            else
            {
              v20 = *((_DWORD *)g_pfn_DSA_GetItemPtr(**((HDSA **)this + 26), v19) + 2);
              v31[0] = v20;
            }
            if ( v20 )
            {
              appended = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 5) + 48LL))(
                           *((_QWORD *)this + 5),
                           pulRet,
                           &v23);
              if ( appended >= 0 )
              {
                v28 = 19;
                v29 = v23;
                appended = BitwiseCompareValues((__int64)v26, (__int64)&v28, v31[0], a6, &v23);
                if ( appended >= 0 )
                {
                  *(_DWORD *)a7 = 2 - (v23 != 0);
                  goto LABEL_31;
                }
              }
            }
LABEL_30:
            v13 = 0;
LABEL_31:
            if ( v13 )
              return (unsigned int)appended;
            goto LABEL_32;
          }
          if ( pulRet && ((pulRet - 1LL) & pulRet) == 0 )
          {
            if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, ULONG *))(**((_QWORD **)this + 5) + 48LL))(
                   *((_QWORD *)this + 5),
                   pulRet,
                   &pulRet) )
            {
              if ( !a6 )
LABEL_45:
                v13 = 2;
            }
            else if ( a6 )
            {
              goto LABEL_45;
            }
            *(_DWORD *)a7 = v13;
            return (unsigned int)appended;
          }
        }
      }
    }
  }
LABEL_32:
  if ( !(unsigned int)operator==((__int64)a3, (__int64)&PKEY_Search_Contents) )
  {
    v21 = v26;
    appended = CConditionEvaluator::v_DoesItemMatchLeafCondition(this, v26, a3, v25, a5, a6, a7, v27);
    if ( appended >= 0 && *((_DWORD *)this + 17) && *(_DWORD *)a7 == 2 && v21->vt != 11 )
      *(_DWORD *)a7 = 0;
  }
  return (unsigned int)appended;
}
