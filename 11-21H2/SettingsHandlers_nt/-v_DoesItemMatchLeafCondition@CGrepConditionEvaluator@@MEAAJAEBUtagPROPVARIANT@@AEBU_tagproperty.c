/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801F04D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?DSACompareBitsCache@@YAHPEBUCONDITIONBITSSETCACHE@@0_J@Z @ 0x1801E71F0 (-DSACompareBitsCache@@YAHPEBUCONDITIONBITSSETCACHE@@0_J@Z.c)
 *     ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z @ 0x1801EB024 (-IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801F0020 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 *     SetEvalStateEx @ 0x1801F0AD4 (SetEvalStateEx.c)
 *     DPA_InsertPtr @ 0x1801F1AD0 (DPA_InsertPtr.c)
 *     DSA_GetItemPtr @ 0x1801F1EC0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1801F1EF0 (DSA_InsertItem.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CGrepConditionEvaluator::v_DoesItemMatchLeafCondition(
        CGrepConditionEvaluator *this,
        struct tagPROPVARIANT *a2,
        const struct _tagpropertykey *a3,
        enum tagCONDITION_OPERATION a4,
        struct ICondition *p,
        int a6,
        enum TRIBIT *a7,
        int *a8)
{
  int inserted; // edi
  enum TRIBIT *v9; // r12
  DWORD pid; // ecx
  enum tagCONDITION_OPERATION v12; // r11d
  struct tagPROPVARIANT *v14; // r15
  __int64 v15; // r8
  int v16; // r14d
  __int64 v17; // rdx
  bool v18; // zf
  bool v19; // zf
  HDSA *v20; // r15
  HDSA v21; // rax
  int v22; // r12d
  int v23; // r14d
  const struct CONDITIONBITSSETCACHE *ItemPtr; // rax
  int v25; // ecx
  BOOL v26; // ecx
  int v27; // eax
  ULONG pulRet; // [rsp+40h] [rbp-40h] BYREF
  const struct tagPROPVARIANT *v30; // [rsp+48h] [rbp-38h]
  enum tagCONDITION_OPERATION v31; // [rsp+50h] [rbp-30h]
  int v32; // [rsp+54h] [rbp-2Ch] BYREF
  enum TRIBIT *v33; // [rsp+58h] [rbp-28h]
  int *v34; // [rsp+60h] [rbp-20h]
  struct ICondition *pitem; // [rsp+68h] [rbp-18h] BYREF
  _DWORD v36[2]; // [rsp+70h] [rbp-10h] BYREF

  inserted = 0;
  v9 = a7;
  pid = a3->pid;
  v12 = a4;
  v14 = a2;
  v15 = *(_QWORD *)PKEY_Search_Contents.fmtid.Data4;
  v16 = 1;
  v31 = a4;
  v30 = a2;
  v17 = *(_QWORD *)&PKEY_Search_Contents.fmtid.Data1;
  v34 = a8;
  v33 = a7;
  if ( pid != 12
    || *(_QWORD *)&a3->fmtid.Data1 != PKEY_Generic_String
    || *(_QWORD *)a3->fmtid.Data4 != 0x229B831ACD2A3782LL )
  {
    if ( !*((_QWORD *)this + 5) )
      goto LABEL_31;
    if ( pid == 6 )
    {
      if ( *(_QWORD *)&a3->fmtid.Data1 != *(_QWORD *)&PKEY_FullText.fmtid.Data1 )
        goto LABEL_31;
      v18 = *(_QWORD *)a3->fmtid.Data4 == *(_QWORD *)PKEY_FullText.fmtid.Data4;
    }
    else if ( pid == 5 )
    {
      if ( *(_QWORD *)&a3->fmtid.Data1 != PKEY_ForceFullText )
        goto LABEL_31;
      v18 = *(_QWORD *)a3->fmtid.Data4 == 0xA3F7E012718CD6AEuLL;
    }
    else
    {
      if ( pid != 19 || *(_QWORD *)&a3->fmtid.Data1 != *(_QWORD *)&PKEY_Search_Contents.fmtid.Data1 )
        goto LABEL_31;
      v18 = *(_QWORD *)a3->fmtid.Data4 == *(_QWORD *)PKEY_Search_Contents.fmtid.Data4;
    }
    if ( !v18 )
      goto LABEL_31;
  }
  if ( !*((_DWORD *)this + 17) )
  {
    if ( !*((_DWORD *)this + 48) )
    {
      if ( pid == 5 )
      {
        if ( *(_QWORD *)&a3->fmtid.Data1 != PKEY_ForceFullText )
          goto LABEL_27;
        v19 = *(_QWORD *)a3->fmtid.Data4 == 0xA3F7E012718CD6AEuLL;
      }
      else
      {
        if ( pid != 19 || *(_QWORD *)&a3->fmtid.Data1 != *(_QWORD *)&PKEY_Search_Contents.fmtid.Data1 )
          goto LABEL_27;
        v19 = *(_QWORD *)a3->fmtid.Data4 == *(_QWORD *)PKEY_Search_Contents.fmtid.Data4;
      }
      if ( !v19 || !*((_DWORD *)this + 49) )
        goto LABEL_27;
    }
    *((_DWORD *)this + 15) = 1;
    if ( DPA_InsertPtr(*((HDPA *)this + 11), 0x7FFFFFFF, p) == -1 )
      goto LABEL_28;
    ((void (__fastcall *)(struct ICondition *))p->lpVtbl->AddRef)(p);
LABEL_27:
    if ( DPA_InsertPtr(*((HDPA *)this + 10), 0x7FFFFFFF, p) != -1 )
    {
      ((void (__fastcall *)(struct ICondition *))p->lpVtbl->AddRef)(p);
      inserted = SetEvalStateEx(p, L"Negate", 2 - (unsigned int)(a6 != 0));
      goto LABEL_30;
    }
LABEL_28:
    inserted = -2147024882;
LABEL_30:
    *(_DWORD *)a7 = 0;
    SetEvalStateEx(p, L"ES", 0LL);
    v15 = *(_QWORD *)PKEY_Search_Contents.fmtid.Data4;
    v17 = *(_QWORD *)&PKEY_Search_Contents.fmtid.Data1;
    v12 = v31;
  }
LABEL_31:
  if ( !*((_QWORD *)this + 5)
    || v12 != COP_APPLICATION_SPECIFIC
    || a3->pid != 25
    || *(_QWORD *)&a3->fmtid.Data1 != *(_QWORD *)&PKEY_SFGAOFlags.fmtid.Data1
    || *(_QWORD *)a3->fmtid.Data4 != *(_QWORD *)PKEY_SFGAOFlags.fmtid.Data4 )
  {
    goto LABEL_67;
  }
  inserted = PropVariantToUInt32(v14, &pulRet);
  if ( inserted >= 0 )
  {
    v20 = (HDSA *)*((_QWORD *)this + 26);
    if ( v20 )
    {
      v36[1] = 0;
      v36[0] = 0;
      pitem = p;
      v21 = *v20;
      if ( *v20 )
      {
        v22 = *(_DWORD *)v21;
        v23 = 0;
        if ( *(int *)v21 > 0 )
        {
          while ( 1 )
          {
            ItemPtr = (const struct CONDITIONBITSSETCACHE *)g_pfn_DSA_GetItemPtr(*v20, v23);
            if ( !(unsigned int)DSACompareBitsCache((const struct CONDITIONBITSSETCACHE *)&pitem, ItemPtr) )
              break;
            if ( ++v23 >= v22 )
              goto LABEL_42;
          }
          v25 = *((_DWORD *)g_pfn_DSA_GetItemPtr(**((HDSA **)this + 26), v23) + 2);
          v36[0] = v25;
LABEL_45:
          if ( v25 )
          {
            inserted = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 5) + 48LL))(
                         *((_QWORD *)this + 5),
                         pulRet,
                         &v32);
            if ( inserted >= 0 )
            {
              if ( v30->vt != 19 )
                goto LABEL_55;
              v26 = (v32 & v30->lVal) == v30->lVal;
              if ( v36[0] == 3 )
                v26 = (v32 & v30->lVal) != 0;
              if ( v26 )
              {
                if ( a6 )
                {
LABEL_52:
                  v27 = 2;
LABEL_53:
                  inserted = 0;
                  *(_DWORD *)v33 = v27;
                  return (unsigned int)inserted;
                }
              }
              else
              {
LABEL_55:
                if ( !a6 )
                  goto LABEL_52;
              }
              v27 = 1;
              goto LABEL_53;
            }
          }
          goto LABEL_65;
        }
      }
LABEL_42:
      inserted = IsConditionBitwiseOperation(p, COP_APPLICATION_SPECIFIC, (enum BITSSET *)v36);
      if ( inserted >= 0 )
      {
        inserted = DSA_InsertItem(**((HDSA **)this + 26), 0x7FFFFFFF, &pitem);
        if ( inserted >= 0 )
        {
          v25 = v36[0];
          goto LABEL_45;
        }
      }
LABEL_65:
      v14 = (struct tagPROPVARIANT *)v30;
      goto LABEL_66;
    }
    if ( !pulRet || ((pulRet - 1LL) & pulRet) != 0 )
      goto LABEL_65;
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, ULONG *))(**((_QWORD **)this + 5) + 48LL))(
           *((_QWORD *)this + 5),
           pulRet,
           &pulRet) )
    {
      if ( !a6 )
LABEL_63:
        v16 = 2;
    }
    else if ( a6 )
    {
      goto LABEL_63;
    }
    *(_DWORD *)a7 = v16;
    return (unsigned int)inserted;
  }
LABEL_66:
  v15 = *(_QWORD *)PKEY_Search_Contents.fmtid.Data4;
  v17 = *(_QWORD *)&PKEY_Search_Contents.fmtid.Data1;
  v9 = v33;
LABEL_67:
  if ( a3->pid != 19 || *(_QWORD *)&a3->fmtid.Data1 != v17 || *(_QWORD *)a3->fmtid.Data4 != v15 )
  {
    inserted = CConditionEvaluator::v_DoesItemMatchLeafCondition(this, v14, a3, v31, p, a6, v9, v34);
    if ( inserted >= 0 && *((_DWORD *)this + 17) && *(_DWORD *)v9 == 2 && v14->vt != 11 )
      *(_DWORD *)v9 = 0;
  }
  return (unsigned int)inserted;
}
