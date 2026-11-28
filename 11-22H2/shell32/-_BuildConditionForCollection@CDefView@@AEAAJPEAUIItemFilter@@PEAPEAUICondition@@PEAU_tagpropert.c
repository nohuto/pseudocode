/*
 * XREFs of ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x180076F74
 * Callers:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x1800753FC (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800771C4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     SHGetSetSettings @ 0x1800BA290 (SHGetSetSettings.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x1802857E0 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddConditionToDPA@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@PEAUIFilterCondition@@@Z @ 0x180377F90 (-_AddConditionToDPA@CDefView@@AEAAJPEAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICondit.c)
 *     ?_AddEnumFlagsCondition@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x1803780D0 (-_AddEnumFlagsCondition@CDefView@@AEAAJPEAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_BuildConditionForCollection(
        CDefView *this,
        struct IItemFilter *a2,
        struct ICondition **a3,
        struct _tagpropertykey *a4)
{
  int v8; // edi
  struct _DPA *v9; // rbx
  unsigned int v10; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned int v15; // ebx
  __int64 v16; // rcx
  int v17; // eax
  __int64 (__fastcall ***Ptr)(PVOID, GUID *, struct ICondition **); // rax
  HDPA hdpa; // [rsp+30h] [rbp-29h] BYREF
  __int64 v20; // [rsp+38h] [rbp-21h] BYREF
  __int64 v21; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v22; // [rsp+48h] [rbp-11h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v23; // [rsp+50h] [rbp-9h] BYREF

  *a3 = 0LL;
  *a4 = PKEY_Null;
  hdpa = 0LL;
  if ( (unsigned int)CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 5LL) )
  {
    v8 = 0;
    (*(void (__fastcall **)(struct IItemFilter *, __int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, 2LL, &v22);
    if ( v22 )
    {
      v8 = (*(__int64 (__fastcall **)(struct IItemFilter *, __int64, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, 2LL, &v20);
      if ( v8 < 0 )
        goto LABEL_15;
      v8 = CDefView::_AddConditionToDPA(v12, &hdpa, v20);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      if ( v8 < 0 )
        goto LABEL_15;
    }
    (*(void (__fastcall **)(struct IItemFilter *, __int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, 4LL, &v22);
    if ( v22 )
    {
      v8 = (*(__int64 (__fastcall **)(struct IItemFilter *, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, &v20);
      if ( v8 < 0 )
        goto LABEL_15;
      v8 = CDefView::_AddConditionToDPA(v13, &hdpa, v20);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      if ( v8 < 0 )
        goto LABEL_15;
    }
    (*(void (__fastcall **)(struct IItemFilter *, __int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, 8LL, &v22);
    if ( v22 )
    {
      v8 = (*(__int64 (__fastcall **)(struct IItemFilter *, struct _tagpropertykey *, __int64 *))(*(_QWORD *)a2 + 56LL))(
             a2,
             a4,
             &v20);
      if ( v8 < 0 )
        goto LABEL_15;
      if ( v20 )
      {
        v8 = CDefView::_AddConditionToDPA(v14, &hdpa, v20);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        if ( v8 < 0 )
          goto LABEL_15;
      }
    }
    (*(void (__fastcall **)(struct IItemFilter *, __int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, 1LL, &v22);
    if ( v22 )
    {
      v8 = (*(__int64 (__fastcall **)(struct IItemFilter *, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, &v20);
      if ( v8 < 0 )
        goto LABEL_15;
      v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 24LL))(v20, &v22);
      if ( v8 >= 0 )
      {
        v15 = 0;
        do
        {
          if ( v15 >= v22 )
            break;
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v20 + 32LL))(
                 v20,
                 v15,
                 &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                 &v21);
          if ( v8 >= 0 )
          {
            v8 = CDefView::_AddConditionToDPA(v16, &hdpa, v21);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
          }
          ++v15;
        }
        while ( v8 >= 0 );
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      if ( v8 < 0 )
        goto LABEL_15;
    }
    if ( *((_DWORD *)this + 352)
      && (SHGetSetSettings(&v23, 1u, 0),
          *((_DWORD *)this + 216) ^= (*((_DWORD *)this + 216) ^ (16 * *(_DWORD *)&v23)) & 0x10,
          v8 = CDefView::_AddEnumFlagsCondition(this),
          v8 < 0) )
    {
LABEL_15:
      v9 = hdpa;
    }
    else
    {
      v9 = hdpa;
      if ( !hdpa )
        goto LABEL_11;
      v10 = *(_DWORD *)hdpa;
      if ( *(_DWORD *)hdpa )
      {
        if ( v10 == 1 )
        {
          Ptr = (__int64 (__fastcall ***)(PVOID, GUID *, struct ICondition **))DPA_GetPtr(hdpa, 0LL);
          v17 = (**Ptr)(Ptr, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a3);
        }
        else
        {
          v17 = SHCombineMultipleConditions(
                  CT_AND_CONDITION,
                  *((struct ICondition ***)hdpa + 1),
                  v10,
                  &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                  (void **)a3);
        }
        v8 = v17;
      }
    }
    if ( v9 )
    {
      DPA_DestroyCallback(v9, CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::_StandardDestroyCB, 0LL);
      v9 = 0LL;
    }
  }
  else
  {
    v8 = -2147024882;
    v9 = hdpa;
  }
LABEL_11:
  if ( v9 )
  {
    DPA_DestroyCallback(v9, CDPA_Base<ICondition,CTContainer_PolicyUnOwned<ICondition>>::_StandardDestroyCB, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)v8;
}
