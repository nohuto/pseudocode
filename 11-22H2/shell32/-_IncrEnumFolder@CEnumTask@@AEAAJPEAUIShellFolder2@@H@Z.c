/*
 * XREFs of ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x1805806E0
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x18057C8A0 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x180020EF8 (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     ?Release@CEventResult@@QEAAKXZ @ 0x18006B3EC (-Release@CEventResult@@QEAAKXZ.c)
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     DPA_SetPtr @ 0x1801DFE9C (DPA_SetPtr.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z @ 0x180350188 (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x1803501E4 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z.c)
 *     ?FlagsFromItemKeyAndStore@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z @ 0x180567DFC (-FlagsFromItemKeyAndStore@@YA-AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z.c)
 *     ?FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@_N@Z @ 0x18057B3B8 (-FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@_.c)
 *     ?ItemStore_StealToInsertItem@@YAJPEAUIItemStore@@PEAPEAU_ITEMID_CHILD@@W4ITEM_FLAGS@@PEAUIPropertyStore@@PEAUtagITEMKEY@@@Z @ 0x18057D594 (-ItemStore_StealToInsertItem@@YAJPEAUIItemStore@@PEAPEAU_ITEMID_CHILD@@W4ITEM_FLAGS@@PEAUIProper.c)
 *     ?NextItemBatch@CEnumLock@@QEAAJPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAH@Z @ 0x18057D63C (-NextItemBatch@CEnumLock@@QEAAJPEAV-$CDPA@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_.c)
 *     ?Release@CEnumLock@@QEAAJXZ @ 0x18057DAD0 (-Release@CEnumLock@@QEAAJXZ.c)
 *     ?SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z @ 0x18057E26C (-SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z.c)
 *     ?_EmptyViewForIncrEnum@CEnumTask@@AEAAXXZ @ 0x18057F354 (-_EmptyViewForIncrEnum@CEnumTask@@AEAAXXZ.c)
 *     ?_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x18057FCC4 (-_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z.c)
 *     ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x180580B44 (-_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 *     ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z @ 0x1805811D4 (-_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@.c)
 *     ?_ShouldPostBatch@CEnumTask@@AEAAHKI@Z @ 0x1805814BC (-_ShouldPostBatch@CEnumTask@@AEAAHKI@Z.c)
 *     ?_ShouldQuit@CEnumTask@@AEAAJXZ @ 0x18058151C (-_ShouldQuit@CEnumTask@@AEAAJXZ.c)
 *     ?_SortItems@CEnumTask@@AEAAXPEAV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z @ 0x180581638 (-_SortItems@CEnumTask@@AEAAXPEAV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z.c)
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x18058176C (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumTask::_IncrEnumFolder(CEnumTask *this, struct IShellFolder2 *a2, int a3)
{
  struct IShellFolder2 *v3; // r12
  int started; // esi
  DWORD TickCount; // r13d
  unsigned int *v7; // rbx
  int v8; // eax
  struct _DPA *v9; // rdi
  int v10; // r15d
  int v11; // r12d
  HDSA *v12; // rcx
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  int *v15; // rax
  _DWORD *v16; // rcx
  int *v18; // [rsp+20h] [rbp-59h]
  unsigned int v19; // [rsp+30h] [rbp-49h]
  struct _DSA *v20; // [rsp+38h] [rbp-41h] BYREF
  struct _DSA *v21; // [rsp+40h] [rbp-39h] BYREF
  int v22; // [rsp+48h] [rbp-31h] BYREF
  HDPA hdpa; // [rsp+50h] [rbp-29h] BYREF
  struct IShellFolder2 *v24; // [rsp+58h] [rbp-21h]
  int v25; // [rsp+60h] [rbp-19h]
  CEnumLock *v26; // [rsp+68h] [rbp-11h] BYREF
  void *p; // [rsp+70h] [rbp-9h] BYREF
  CEventResult *v28; // [rsp+78h] [rbp-1h] BYREF
  struct IItemStoreOwner *v29; // [rsp+80h] [rbp+7h] BYREF
  int v30; // [rsp+88h] [rbp+Fh] BYREF

  v25 = a3;
  v3 = a2;
  v24 = a2;
  CEnumTask::_EmptyViewForIncrEnum((HDSA *)this);
  started = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IItemStoreOwner **))this + 15))(
              *((_QWORD *)this + 15),
              &GUID_35c22fea_79f6_4d3d_ae15_1699cbf54721,
              &v29);
  if ( started >= 0 )
  {
    started = CEnumTask::_StartEnumThread(this, &v28, &v26);
    if ( started >= 0 )
    {
      TickCount = 0;
      v19 = 0;
      v7 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      v8 = 0;
      v22 = 0;
      while ( !v8 )
      {
        WaitForSingleObject(*((HANDLE *)v28 + 1), *((_DWORD *)this + 38));
        started = CEnumTask::_ShouldQuit(this);
        if ( started < 0 )
          goto LABEL_51;
        hdpa = 0LL;
LABEL_7:
        if ( !(unsigned int)CEnumLock::NextItemBatch((__int64)v26, (int **)&hdpa, &v22) )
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
LABEL_36:
              if ( v9 )
              {
                DPA_DestroyCallback(v9, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMID_CHILD>, 0LL);
                v9 = 0LL;
                hdpa = 0LL;
              }
              if ( started < 0 )
              {
                v19 = TickCount;
                goto LABEL_46;
              }
              goto LABEL_7;
            }
            started = CEnumTask::_ShouldQuit(this);
            if ( started >= 0 )
              break;
LABEL_25:
            ++v11;
            if ( started < 0 )
              goto LABEL_36;
          }
          if ( !v7 )
          {
            TickCount = GetTickCount();
            v19 = TickCount;
            CDSA_Base<tagITEMKEY>::Create(&v20, 256);
            v7 = (unsigned int *)v20;
            if ( !v20 )
            {
              started = -2147024882;
              goto LABEL_36;
            }
          }
          p = DPA_GetPtr(v9, v11);
          v18 = &v30;
          started = ItemStore_StealToInsertItem(*((_QWORD *)this + 15), (struct _ITEMID_CHILD **)&p);
          if ( started < 0 )
            goto LABEL_23;
          if ( v25 )
            CEnumTask::_FilterItem(
              (struct IViewStateInfo **)this,
              v29,
              (const struct tagITEMKEY *)&v30,
              (IShellFolder *)v24);
          if ( (FlagsFromItemKeyAndStore((__int64)v29, (__int64)&v30) & 2) != 0 )
          {
            if ( !v21 && !CDSA_Base<tagITEMKEY>::Create(&v21, 256) )
            {
              started = -2147024882;
              goto LABEL_23;
            }
            v12 = &v21;
          }
          else
          {
            v12 = &v20;
          }
          started = CDSA_Base<tagITEMKEY>::AppendItem(v12, &v30, 0LL);
          if ( started < 0 )
          {
LABEL_23:
            TickCount = v19;
          }
          else
          {
            if ( v7 )
              v13 = *v7;
            else
              v13 = 0;
            TickCount = v19;
            if ( CEnumTask::_ShouldPostBatch(this, v19, v13) )
            {
              CEnumTask::_IncrFillEnumToView(this, 0);
              CDSA_Base<int>::Destroy(&v20);
              CDSA_Base<int>::Destroy(&v21);
              v7 = (unsigned int *)v20;
            }
          }
          DPA_SetPtr(v9, v11, p);
          goto LABEL_25;
        }
        if ( v7 )
          v14 = *v7;
        else
          v14 = 0;
        v19 = TickCount;
        if ( CEnumTask::_ShouldPostBatch(this, TickCount, v14) )
        {
          v3 = v24;
          CEnumTask::_IncrFillEnumToView(this, 0);
          CDSA_Base<int>::Destroy(&v20);
          CDSA_Base<int>::Destroy(&v21);
          v19 = TickCount;
          v7 = (unsigned int *)v20;
          v9 = hdpa;
        }
        else
        {
          v9 = hdpa;
LABEL_46:
          v3 = v24;
        }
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
LABEL_51:
          if ( started == -2147023673 )
            CEnumLock::SetState((__int64)v26, 2);
          goto LABEL_61;
        }
        v8 = v22;
      }
      if ( v7 && *v7 || v21 && *(_DWORD *)v21 || (*((_BYTE *)this + 172) & 2) != 0 )
        CEnumTask::_IncrFillEnumToView(this, 1);
      started = CEnumTask::FilterGraphItems(
                  this,
                  (struct IShellFolder *)v3,
                  *((struct IItemStore **)this + 15),
                  (HDSA *)this + 13,
                  1);
LABEL_61:
      CDSA_Base<int>::Destroy(&v20);
      CDSA_Base<int>::Destroy(&v21);
      CEventResult::Release(v28);
      CEnumLock::Release(v26);
    }
    (*(void (__fastcall **)(struct IItemStoreOwner *))(*(_QWORD *)v29 + 16LL))(v29);
    if ( started >= 0 )
    {
      v15 = (int *)*((_QWORD *)this + 13);
      if ( v15 && *v15 > 200 )
      {
LABEL_69:
        CEnumTask::_SortItems(this, (char *)this + 104, v3, *((_QWORD *)this + 15), v18);
LABEL_70:
        CEnumTask::_PushBatchToView(
          (_DWORD)this,
          (_DWORD)v3,
          (_DWORD)this + 104,
          (_DWORD)this + 112,
          *((_QWORD *)this + 15));
        return (unsigned int)started;
      }
      v16 = (_DWORD *)*((_QWORD *)this + 22);
      if ( v16 && *v16 )
      {
        if ( !v15 || *v15 <= 200 )
          goto LABEL_70;
        goto LABEL_69;
      }
    }
  }
  return (unsigned int)started;
}
