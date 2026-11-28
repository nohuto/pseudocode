/*
 * XREFs of ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x1804E5A80
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x1804E26F0 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ?Release@CEventResult@@QEAAKXZ @ 0x18003B44C (-Release@CEventResult@@QEAAKXZ.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x180058040 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     DPA_SetPtr @ 0x18017AA86 (DPA_SetPtr.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z @ 0x1802FC528 (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x1802FC584 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z.c)
 *     ?FlagsFromItemKeyAndStore@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z @ 0x1804B9ADC (-FlagsFromItemKeyAndStore@@YA-AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z.c)
 *     ?ItemStore_StealToInsertItem@@YAJPEAUIItemStore@@PEAPEAU_ITEMID_CHILD@@W4ITEM_FLAGS@@PEAUIPropertyStore@@PEAUtagITEMKEY@@@Z @ 0x1804E3038 (-ItemStore_StealToInsertItem@@YAJPEAUIItemStore@@PEAPEAU_ITEMID_CHILD@@W4ITEM_FLAGS@@PEAUIProper.c)
 *     ?NextItemBatch@CEnumLock@@QEAAJPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAH@Z @ 0x1804E30E0 (-NextItemBatch@CEnumLock@@QEAAJPEAV-$CDPA@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_.c)
 *     ?Release@CEnumLock@@QEAAJXZ @ 0x1804E3570 (-Release@CEnumLock@@QEAAJXZ.c)
 *     ?SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z @ 0x1804E3868 (-SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z.c)
 *     ?_EmptyViewForIncrEnum@CEnumTask@@AEAAXXZ @ 0x1804E47CC (-_EmptyViewForIncrEnum@CEnumTask@@AEAAXXZ.c)
 *     ?_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x1804E5098 (-_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z.c)
 *     ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x1804E5EA8 (-_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 *     ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z @ 0x1804E6518 (-_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@.c)
 *     ?_ShouldPostBatch@CEnumTask@@AEAAHKI@Z @ 0x1804E6800 (-_ShouldPostBatch@CEnumTask@@AEAAHKI@Z.c)
 *     ?_ShouldQuit@CEnumTask@@AEAAJXZ @ 0x1804E6860 (-_ShouldQuit@CEnumTask@@AEAAJXZ.c)
 *     ?_SortItems@CEnumTask@@AEAAXPEAV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z @ 0x1804E6988 (-_SortItems@CEnumTask@@AEAAXPEAV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z.c)
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x1804E6AC4 (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumTask::_IncrEnumFolder(CEnumTask *this, struct IShellFolder2 *a2, int a3)
{
  struct IShellFolder2 *v3; // r13
  int started; // esi
  DWORD TickCount; // r12d
  unsigned int *v7; // rdi
  int v8; // eax
  struct _DPA *v9; // rbx
  int v10; // r13d
  int v11; // r15d
  HDSA *v12; // rcx
  unsigned int v13; // r8d
  int *v14; // rax
  _DWORD *v15; // rcx
  int *v17; // [rsp+20h] [rbp-49h]
  struct _DSA *v18; // [rsp+30h] [rbp-39h] BYREF
  struct _DSA *v19; // [rsp+38h] [rbp-31h] BYREF
  int v20; // [rsp+40h] [rbp-29h] BYREF
  HDPA hdpa; // [rsp+48h] [rbp-21h] BYREF
  struct IShellFolder2 *v22; // [rsp+50h] [rbp-19h]
  int v23; // [rsp+58h] [rbp-11h]
  CEnumLock *v24; // [rsp+60h] [rbp-9h] BYREF
  void *p; // [rsp+68h] [rbp-1h] BYREF
  CEventResult *v26; // [rsp+70h] [rbp+7h] BYREF
  struct IItemStoreOwner *v27; // [rsp+78h] [rbp+Fh] BYREF
  int v28; // [rsp+80h] [rbp+17h] BYREF

  v23 = a3;
  v3 = a2;
  v22 = a2;
  CEnumTask::_EmptyViewForIncrEnum(this);
  started = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IItemStoreOwner **))this + 15))(
              *((_QWORD *)this + 15),
              &GUID_35c22fea_79f6_4d3d_ae15_1699cbf54721,
              &v27);
  if ( started >= 0 )
  {
    started = CEnumTask::_StartEnumThread(this, &v26, &v24);
    if ( started >= 0 )
    {
      TickCount = 0;
      v7 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v8 = 0;
      v20 = 0;
      while ( !v8 )
      {
        WaitForSingleObject(*((HANDLE *)v26 + 1), *((_DWORD *)this + 38));
        started = CEnumTask::_ShouldQuit(this);
        if ( started < 0 )
          goto LABEL_47;
        hdpa = 0LL;
LABEL_7:
        if ( !(unsigned int)CEnumLock::NextItemBatch((__int64)v24, (int **)&hdpa, &v20) )
        {
          v9 = hdpa;
          if ( hdpa )
            v10 = *(_DWORD *)hdpa;
          else
            v10 = 0;
          v11 = 0;
          while ( 1 )
          {
            if ( v11 >= v10 )
            {
LABEL_32:
              if ( v9 )
              {
                DPA_DestroyCallback(v9, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMID_CHILD>, 0LL);
                v9 = 0LL;
                hdpa = 0LL;
              }
              if ( started < 0 )
              {
LABEL_42:
                v3 = v22;
                goto LABEL_43;
              }
              goto LABEL_7;
            }
            started = CEnumTask::_ShouldQuit(this);
            if ( started >= 0 )
              break;
LABEL_29:
            ++v11;
            if ( started < 0 )
              goto LABEL_32;
          }
          if ( !v7 )
          {
            TickCount = GetTickCount();
            CDSA_Base<tagITEMKEY>::Create(&v18, 256);
            v7 = (unsigned int *)v18;
            if ( !v18 )
            {
              started = -2147024882;
              goto LABEL_32;
            }
          }
          p = DPA_GetPtr(v9, v11);
          v17 = &v28;
          started = ItemStore_StealToInsertItem(*((_QWORD *)this + 15), (struct _ITEMID_CHILD **)&p);
          if ( started >= 0 )
          {
            if ( v23 )
              CEnumTask::_FilterItem(this, v27, (const struct tagITEMKEY *)&v28, (IShellFolder *)v22);
            if ( (FlagsFromItemKeyAndStore((__int64)v27, (__int64)&v28) & 2) != 0 )
            {
              if ( !v19 && !CDSA_Base<tagITEMKEY>::Create(&v19, 256) )
              {
                started = -2147024882;
                goto LABEL_28;
              }
              v12 = &v19;
            }
            else
            {
              v12 = &v18;
            }
            started = CDSA_Base<tagITEMKEY>::AppendItem(v12, &v28, 0LL);
            if ( started >= 0 && CEnumTask::_ShouldPostBatch(this, TickCount, *v7) )
            {
              CEnumTask::_IncrFillEnumToView(this, 0);
              CDSA_Base<HWND__ *>::Destroy(&v18);
              CDSA_Base<HWND__ *>::Destroy(&v19);
              v7 = (unsigned int *)v18;
            }
          }
LABEL_28:
          DPA_SetPtr(v9, v11, p);
          goto LABEL_29;
        }
        if ( v7 )
          v13 = *v7;
        else
          v13 = 0;
        if ( !CEnumTask::_ShouldPostBatch(this, TickCount, v13) )
        {
          v9 = hdpa;
          goto LABEL_42;
        }
        v3 = v22;
        CEnumTask::_IncrFillEnumToView(this, 0);
        CDSA_Base<HWND__ *>::Destroy(&v18);
        CDSA_Base<HWND__ *>::Destroy(&v19);
        v7 = (unsigned int *)v18;
        v9 = hdpa;
LABEL_43:
        if ( v9 )
        {
          DPA_DestroyCallback(
            v9,
            (PFNDAENUMCALLBACK)CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::_StandardDestroyCB,
            0LL);
          DPA_Destroy(0LL);
        }
        if ( started < 0 )
        {
LABEL_47:
          if ( started == -2147023673 )
            CEnumLock::SetState((__int64)v24, 2);
          goto LABEL_56;
        }
        v8 = v20;
      }
      if ( v7 && *v7 || v19 && *(_DWORD *)v19 || (*((_BYTE *)this + 172) & 2) != 0 )
        CEnumTask::_IncrFillEnumToView(this, 1);
LABEL_56:
      CDSA_Base<HWND__ *>::Destroy(&v18);
      CDSA_Base<HWND__ *>::Destroy(&v19);
      CEventResult::Release(v26);
      CEnumLock::Release(v24);
    }
    (*(void (__fastcall **)(struct IItemStoreOwner *))(*(_QWORD *)v27 + 16LL))(v27);
    if ( started >= 0 )
    {
      v14 = (int *)*((_QWORD *)this + 13);
      if ( v14 && *v14 > 200 )
      {
LABEL_64:
        CEnumTask::_SortItems(this, (char *)this + 104, v3, *((_QWORD *)this + 15), v17);
LABEL_65:
        CEnumTask::_PushBatchToView(
          (_DWORD)this,
          (_DWORD)v3,
          (_DWORD)this + 104,
          (_DWORD)this + 112,
          *((_QWORD *)this + 15));
        return (unsigned int)started;
      }
      v15 = (_DWORD *)*((_QWORD *)this + 22);
      if ( v15 && *v15 )
      {
        if ( !v14 || *v14 <= 200 )
          goto LABEL_65;
        goto LABEL_64;
      }
    }
  }
  return (unsigned int)started;
}
