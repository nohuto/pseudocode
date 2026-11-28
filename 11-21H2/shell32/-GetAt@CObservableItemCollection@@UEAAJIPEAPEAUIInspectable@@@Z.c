/*
 * XREFs of ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x180452940
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CheckAndReportError@@YAJJ@Z @ 0x1802FEDA8 (-CheckAndReportError@@YAJJ@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x18044F4D8 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x1804528B4 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?MapIndex@CObservableItemCollectionSink@@QEAA?AW4MapIndexResult@@IIPEAI@Z @ 0x1804540C8 (-MapIndex@CObservableItemCollectionSink@@QEAA-AW4MapIndexResult@@IIPEAI@Z.c)
 *     ?_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z @ 0x180458538 (-_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z.c)
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x1804588E8 (-_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_q @ 0x18045B4F4 (WPP_SF_q.c)
 *     WPP_SF_qddd @ 0x18045B650 (WPP_SF_qddd.c)
 *     WPP_SF_qdqd @ 0x18045B78C (WPP_SF_qdqd.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CObservableItemCollection::GetAt(
        CObservableItemCollection *this,
        unsigned int a2,
        struct IInspectable **a3)
{
  unsigned int v4; // esi
  int v6; // edx
  __int64 v7; // r8
  int CurrentVersion; // ebx
  int v9; // ecx
  unsigned int v10; // eax
  unsigned int v11; // edx
  unsigned int v12; // r8d
  unsigned int v13; // eax
  int v14; // ebx
  unsigned int v15; // r15d
  int v16; // ebx
  int Item; // eax
  unsigned int v19; // [rsp+40h] [rbp-30h] BYREF
  __int64 v20; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v21; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, struct IInspectable **); // [rsp+58h] [rbp-18h] BYREF

  v4 = a2;
  *a3 = 0LL;
  v22 = 0LL;
  v20 = 0LL;
  if ( (int)CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
              (_QWORD *)this + 35,
              a2,
              &v20) < 0
    || (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithItem>>>(
              (Microsoft::WRL::WeakRef *)&v20,
              (__int64 *)&v22) < 0
    || (CurrentVersion = (**v22)(v22, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3), CurrentVersion < 0) )
  {
    v9 = *((_DWORD *)this + 83);
    if ( v9 <= 0 )
    {
      if ( v9 < 0 )
      {
        v13 = *((_DWORD *)this + 82);
        if ( v13 <= v4 )
        {
          if ( v9 + v13 - 1 >= v4 )
          {
            CurrentVersion = 0;
            *a3 = 0LL;
            goto LABEL_30;
          }
          v4 -= v9;
        }
      }
    }
    else
    {
      v10 = v9 + v4;
      if ( *((_DWORD *)this + 82) >= v4 )
        v10 = v4;
      v4 = v10;
    }
    CurrentVersion = CObservableItemCollection::_GetCurrentVersion(this, &v21);
    if ( CurrentVersion >= 0 )
    {
      v11 = v21;
      if ( v21 == *((_DWORD *)this + 81) )
      {
        v12 = v4;
LABEL_28:
        Item = CObservableItemCollection::_GetItem(this, v11, v12, a3);
        goto LABEL_29;
      }
      if ( *((_QWORD *)this + 23) || (CurrentVersion = CheckAndReportError(2147500037LL), CurrentVersion >= 0) )
      {
        v14 = CObservableItemCollectionSink::MapIndex(*((_QWORD *)this + 23), v4, v7, &v19);
        v15 = v19;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
          WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, v21, this, v4, v21, v19);
        v16 = v14 - 1;
        if ( !v16 )
        {
          v12 = v15;
          v11 = v21;
          goto LABEL_28;
        }
        if ( v16 != 1 )
        {
          Item = CheckAndReportError(2147500037LL);
          *a3 = 0LL;
LABEL_29:
          CurrentVersion = Item;
          goto LABEL_30;
        }
        CurrentVersion = 0;
        *a3 = 0LL;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
          goto LABEL_33;
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_190629d25ef73e296ac5d7e50aeb3706_Traceguids, this);
      }
    }
  }
LABEL_30:
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
    WPP_SF_qdqd(*((_QWORD *)WPP_GLOBAL_Control + 2), v6, v7, (_DWORD)this, v4, (__int64)*a3);
LABEL_33:
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v20);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
  return (unsigned int)CurrentVersion;
}
