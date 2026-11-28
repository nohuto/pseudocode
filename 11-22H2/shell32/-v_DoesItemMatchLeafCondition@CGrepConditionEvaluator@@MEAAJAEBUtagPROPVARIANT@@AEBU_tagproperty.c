/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1802A1180
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180029980 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18009E160 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z @ 0x1801A21DE (-IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801A2E60 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x1801A58D0 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z @ 0x1802986A0 (-BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z.c)
 *     ?Search@?$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEBAHPEBUCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z @ 0x18029C9C4 (-Search@-$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEBAHPEBUCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z.c)
 *     SetEvalStateEx @ 0x1802A6A54 (SetEvalStateEx.c)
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
  int appended; // ebx
  enum tagCONDITION_OPERATION v11; // r10d
  int v12; // r12d
  const PROPVARIANT *v13; // r9
  HDSA *v14; // rcx
  int v15; // eax
  int v16; // ecx
  __int16 v20; // [rsp+58h] [rbp-31h] BYREF
  int v21; // [rsp+60h] [rbp-29h]
  int v22; // [rsp+70h] [rbp-19h] BYREF
  ULONG pulRet; // [rsp+74h] [rbp-15h] BYREF
  struct ICondition *pitem; // [rsp+78h] [rbp-11h] BYREF
  int v25[2]; // [rsp+80h] [rbp-9h] BYREF

  appended = 0;
  v12 = 1;
  if ( !(unsigned int)operator==(&a3->fmtid, (const GUID *)&PKEY_Generic_String)
    && (!*((_QWORD *)this + 5)
     || !(unsigned int)operator==(&a3->fmtid, &PKEY_FullText.fmtid)
     && !(unsigned int)operator==(&a3->fmtid, &PKEY_ForceFullText)
     && !(unsigned int)operator==(&a3->fmtid, &PKEY_Search_Contents.fmtid))
    || *((_DWORD *)this + 17) )
  {
    goto LABEL_16;
  }
  if ( !*((_DWORD *)this + 48)
    && (!(unsigned int)operator==(&a3->fmtid, &PKEY_ForceFullText)
     && !(unsigned int)operator==(&a3->fmtid, &PKEY_Search_Contents.fmtid)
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
  v11 = a4;
LABEL_16:
  if ( *((_QWORD *)this + 5) )
  {
    if ( v11 == COP_APPLICATION_SPECIFIC )
    {
      if ( (unsigned int)operator==(&a3->fmtid, &PKEY_SFGAOFlags.fmtid) )
      {
        appended = PropVariantToUInt32(v13, &pulRet);
        if ( appended >= 0 )
        {
          v14 = (HDSA *)*((_QWORD *)this + 26);
          if ( v14 )
          {
            v25[1] = 0;
            v25[0] = 0;
            pitem = a5;
            v15 = CDSA_Base<CONDITIONBITSSETCACHE>::Search(v14, (const struct CONDITIONBITSSETCACHE *)&pitem);
            if ( v15 == -1 )
            {
              appended = IsConditionBitwiseOperation(a5, COP_APPLICATION_SPECIFIC, (enum BITSSET *)v25);
              if ( appended < 0 )
                goto LABEL_30;
              appended = DSA_InsertItem(**((HDSA **)this + 26), 0x7FFFFFFF, &pitem);
              if ( appended < 0 )
                goto LABEL_30;
              v16 = v25[0];
            }
            else
            {
              v16 = *((_DWORD *)DSA_GetItemPtr(**((HDSA **)this + 26), v15) + 2);
              v25[0] = v16;
            }
            if ( v16 )
            {
              appended = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 5) + 48LL))(
                           *((_QWORD *)this + 5),
                           pulRet,
                           &v22);
              if ( appended >= 0 )
              {
                v20 = 19;
                v21 = v22;
                appended = BitwiseCompareValues((__int64)a2, (__int64)&v20, v25[0], a6, &v22);
                if ( appended >= 0 )
                {
                  *(_DWORD *)a7 = 2 - (v22 != 0);
                  goto LABEL_31;
                }
              }
            }
LABEL_30:
            v12 = 0;
LABEL_31:
            if ( v12 )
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
                v12 = 2;
            }
            else if ( a6 )
            {
              goto LABEL_45;
            }
            *(_DWORD *)a7 = v12;
            return (unsigned int)appended;
          }
        }
      }
    }
  }
LABEL_32:
  if ( !(unsigned int)operator==(&a3->fmtid, &PKEY_Search_Contents.fmtid) )
  {
    appended = CConditionEvaluator::v_DoesItemMatchLeafCondition(this, a2, a3, a4, a5, a6, a7, a8);
    if ( appended >= 0 && *((_DWORD *)this + 17) && *(_DWORD *)a7 == 2 && a2->vt != 11 )
      *(_DWORD *)a7 = 0;
  }
  return (unsigned int)appended;
}
