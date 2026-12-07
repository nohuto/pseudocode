/*
 * XREFs of ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ
 * Callees:
 *     ?_EmptyViewForIncrEnum@CEnumTask@@AEAAXXZ
 *     ?_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z
 *     ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z
 *     ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z
 *     ?_ShouldPostBatch@CEnumTask@@AEAAHKI@Z
 *     ?_ShouldQuit@CEnumTask@@AEAAJXZ
 *     ?_SortItems@CEnumTask@@AEAAXPEAV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ
 *     ?FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@_N@Z
 *     ?FlagsFromItemKeyAndStore@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z
 *     ?ItemStore_StealToInsertItem@@YAJPEAUIItemStore@@PEAPEAU_ITEMID_CHILD@@W4ITEM_FLAGS@@PEAUIPropertyStore@@PEAUtagITEMKEY@@@Z
 *     ?NextItemBatch@CEnumLock@@QEAAJPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAH@Z
 *     ?Release@CEnumLock@@QEAAJXZ
 *     ?Release@CEventResult@@QEAAKXZ
 *     ?SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_Destroy
 *     DPA_DestroyCallback
 *     DPA_GetPtr
 *     DPA_SetPtr
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumTask::_IncrEnumFolder(CEnumTask *this, struct IShellFolder2 *a2, int a3)
{
  struct IShellFolder2 *v3; // r12
  int started; // esi
  DWORD TickCount; // r13d
  int *v7; // rbx
  int v8; // eax
  struct _DPA *v9; // rdi
  int v10; // r15d
  int v11; // r12d
  HDSA *v12; // rcx
  int v13; // r8d
  int v14; // r8d
  int *v15; // rax
  _DWORD *v16; // rcx
  unsigned int v18; // [rsp+30h] [rbp-49h]
  struct _DSA *v19; // [rsp+38h] [rbp-41h] BYREF
  struct _DSA *v20; // [rsp+40h] [rbp-39h] BYREF
  int v21; // [rsp+48h] [rbp-31h] BYREF
  HDPA hdpa; // [rsp+50h] [rbp-29h] BYREF
  struct IShellFolder2 *v23; // [rsp+58h] [rbp-21h]
  int v24; // [rsp+60h] [rbp-19h]
  CEnumLock *v25; // [rsp+68h] [rbp-11h] BYREF
  void *p; // [rsp+70h] [rbp-9h] BYREF
  CEventResult *v27; // [rsp+78h] [rbp-1h] BYREF
  struct IItemStoreOwner *v28; // [rsp+80h] [rbp+7h] BYREF
  int v29; // [rsp+88h] [rbp+Fh] BYREF

  v24 = a3;
  v3 = a2;
  v23 = a2;
  CEnumTask::_EmptyViewForIncrEnum((HDSA *)this);
  started = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IItemStoreOwner **))this + 15))(
              *((_QWORD *)this + 15),
              &GUID_35c22fea_79f6_4d3d_ae15_1699cbf54721,
              &v28);
  if ( started >= 0 )
  {
    started = CEnumTask::_StartEnumThread(this, &v27, &v25);
    if ( started >= 0 )
    {
      TickCount = 0;
      v18 = 0;
      v7 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      v8 = 0;
      v21 = 0;
      while ( !v8 )
      {
        WaitForSingleObject(*((HANDLE *)v27 + 1), *((_DWORD *)this + 38));
        started = CEnumTask::_ShouldQuit(this);
        if ( started < 0 )
        {
          goto LABEL_51;
        }
        hdpa = 0LL;
LABEL_7:
        if ( !(unsigned int)CEnumLock::NextItemBatch((__int64)v25, (int **)&hdpa, &v21) )
        {
          v9 = hdpa;
          if ( hdpa )
          {
            v10 = *(_DWORD *)hdpa;
          }
          else
          {
            v10 = 0;
          }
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
                v18 = TickCount;
                goto LABEL_46;
              }
              goto LABEL_7;
            }
            started = CEnumTask::_ShouldQuit(this);
            if ( started >= 0 )
            {
              break;
            }
LABEL_25:
            ++v11;
            if ( started < 0 )
            {
              goto LABEL_36;
            }
          }
          if ( !v7 )
          {
            TickCount = GetTickCount();
            v18 = TickCount;
            CDSA_Base<tagITEMKEY>::Create(&v19, 256);
            v7 = (int *)v19;
            if ( !v19 )
            {
              started = -2147024882;
              goto LABEL_36;
            }
          }
          p = DPA_GetPtr(v9, v11);
          started = ItemStore_StealToInsertItem(*((_QWORD *)this + 15), (struct _ITEMID_CHILD **)&p);
          if ( started < 0 )
          {
            goto LABEL_23;
          }
          if ( v24 )
          {
            CEnumTask::_FilterItem(
              (struct IViewStateInfo **)this,
              v28,
              (const struct tagITEMKEY *)&v29,
              (IShellFolder *)v23);
          }
          if ( (FlagsFromItemKeyAndStore((__int64)v28, (__int64)&v29) & 2) != 0 )
          {
            if ( !v20 && !CDSA_Base<tagITEMKEY>::Create(&v20, 256) )
            {
              started = -2147024882;
              goto LABEL_23;
            }
            v12 = &v20;
          }
          else
          {
            v12 = &v19;
          }
          started = CDSA_Base<tagITEMKEY>::AppendItem(v12, &v29, 0LL);
          if ( started < 0 )
          {
LABEL_23:
            TickCount = v18;
          }
          else
          {
            if ( v7 )
            {
              v13 = *v7;
            }
            else
            {
              v13 = 0;
            }
            TickCount = v18;
            if ( (unsigned int)CEnumTask::_ShouldPostBatch(this, v18, v13) )
            {
              CEnumTask::_IncrFillEnumToView((HDSA *)this, (struct _DSA *)v23, &v19, (struct _DSA *)&v20, 0);
              CDSA_Base<int>::Destroy(&v19);
              CDSA_Base<int>::Destroy(&v20);
              v7 = (int *)v19;
            }
          }
          DPA_SetPtr(v9, v11, p);
          goto LABEL_25;
        }
        if ( v7 )
        {
          v14 = *v7;
        }
        else
        {
          v14 = 0;
        }
        v18 = TickCount;
        if ( (unsigned int)CEnumTask::_ShouldPostBatch(this, TickCount, v14) )
        {
          v3 = v23;
          CEnumTask::_IncrFillEnumToView((HDSA *)this, (struct _DSA *)v23, &v19, (struct _DSA *)&v20, 0);
          CDSA_Base<int>::Destroy(&v19);
          CDSA_Base<int>::Destroy(&v20);
          v18 = TickCount;
          v7 = (int *)v19;
          v9 = hdpa;
        }
        else
        {
          v9 = hdpa;
LABEL_46:
          v3 = v23;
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
          {
            CEnumLock::SetState((__int64)v25, 2);
          }
          goto LABEL_61;
        }
        v8 = v21;
      }
      if ( v7 && *v7 || v20 && *(_DWORD *)v20 || (*((_BYTE *)this + 172) & 2) != 0 )
      {
        CEnumTask::_IncrFillEnumToView((HDSA *)this, (struct _DSA *)v3, &v19, (struct _DSA *)&v20, 1);
      }
      started = CEnumTask::FilterGraphItems(
                  this,
                  (IUnknown *)v3,
                  *((struct IItemStore **)this + 15),
                  (HDSA *)this + 13,
                  1);
LABEL_61:
      CDSA_Base<int>::Destroy(&v19);
      CDSA_Base<int>::Destroy(&v20);
      CEventResult::Release(v27);
      CEnumLock::Release(v25);
    }
    (*(void (__fastcall **)(struct IItemStoreOwner *))(*(_QWORD *)v28 + 16LL))(v28);
    if ( started >= 0 )
    {
      v15 = (int *)*((_QWORD *)this + 13);
      if ( v15 && *v15 > 200 )
      {
LABEL_69:
        CEnumTask::_SortItems((__int64)this, (HDSA *)this + 13, (struct IUnknown *)v3, *((_QWORD *)this + 15));
LABEL_70:
        CEnumTask::_PushBatchToView(
          (__int64)this,
          (__int64)v3,
          (HDSA *)this + 13,
          (HDSA *)this + 14,
          *((_QWORD *)this + 15));
        return (unsigned int)started;
      }
      v16 = (_DWORD *)*((_QWORD *)this + 22);
      if ( v16 && *v16 )
      {
        if ( !v15 || *v15 <= 200 )
        {
          goto LABEL_70;
        }
        goto LABEL_69;
      }
    }
  }
  return (unsigned int)started;
}
