/*
 * XREFs of ?OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ @ 0x1802DA710
 * Callers:
 *     CTypeListCategorizer_CreateInstance @ 0x1802DE8B0 (CTypeListCategorizer_CreateInstance.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_DestroyCallback @ 0x180098318 (DSA_DestroyCallback.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendFilterCondition@CFilterConditionCategorizer@@IEAAJPEAUIFilterCondition@@@Z @ 0x1802D82FC (-AppendFilterCondition@CFilterConditionCategorizer@@IEAAJPEAUIFilterCondition@@@Z.c)
 *     ?_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@@Z @ 0x1802DD3B0 (-_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV-$CDSA@UtagENUMTYPE_MER.c)
 *     ?_MergeDuplicates@CTypeListCategorizer@@AEAAJPEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@W4DUPLICATE_KEEP_ORDER@1@@Z @ 0x1802DD7D4 (-_MergeDuplicates@CTypeListCategorizer@@AEAAJPEAV-$CDSA@UtagENUMTYPE_MERGEITEM@@@@W4DUPLICATE_KE.c)
 */

__int64 __fastcall CTypeListCategorizer::OnCreateStaticCategories(CTypeListCategorizer *this)
{
  struct _DPA *v2; // rcx
  int appended; // edi
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, _QWORD, __int64, _QWORD, GUID *, __int64 *); // rdi
  LCID UserDefaultLCID; // eax
  int v7; // eax
  struct _DSA *v8; // rbx
  int v9; // r15d
  int v10; // r14d
  struct IFilterCondition **ItemPtr; // rax
  HDSA hdsa; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h] BYREF

  v2 = (struct _DPA *)*((_QWORD *)this + 19);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IFilterCondition>, 0LL);
    *((_QWORD *)this + 19) = 0LL;
  }
  appended = PSGetPropertyDescription(
               (const PROPERTYKEY *const)((char *)this + 24),
               &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
               &ppv);
  if ( appended >= 0 )
  {
    (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppv + 104LL))(ppv, (char *)this + 160);
    appended = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
                 ppv,
                 &GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001,
                 &v14);
    if ( appended >= 0 )
    {
      v4 = *((_QWORD *)this + 21);
      v5 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v14 + 32LL);
      UserDefaultLCID = GetUserDefaultLCID();
      appended = v5(v14, UserDefaultLCID, v4, 0LL, &GUID_a99400f4_3d84_4557_94ba_1242fb2cc9a6, &v16);
      if ( appended >= 0 )
      {
        hdsa = 0LL;
        appended = CTypeListCategorizer::_EnumTypeList(this);
        if ( appended >= 0 )
        {
          v7 = CTypeListCategorizer::_MergeDuplicates(this, &hdsa, *((_DWORD *)this + 36) != 1);
          v8 = hdsa;
          appended = v7;
          if ( v7 >= 0 )
          {
            if ( hdsa )
              v9 = *(_DWORD *)hdsa;
            else
              v9 = 0;
            v10 = 0;
            do
            {
              if ( v10 >= v9 )
                break;
              ItemPtr = (struct IFilterCondition **)DSA_GetItemPtr(v8, v10++);
              appended = CFilterConditionCategorizer::AppendFilterCondition((HDPA *)this, ItemPtr[1]);
            }
            while ( appended >= 0 );
          }
          if ( v8 )
            DSA_DestroyCallback(v8, (PFNDAENUMCALLBACK)DSA_ClearENUMTYPE_MERGEITEM, 0LL);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)appended;
}
