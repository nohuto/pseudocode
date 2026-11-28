/*
 * XREFs of ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1804559A4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_183c6780391331a899f97b441430d141___::Run @ 0x180456A50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_183c6780391331a899f97b441430d141___--Run.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x1804596BC (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18003BBF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QEAAJ_K0@Z @ 0x1802FAA94 (-_EnsureCapacity@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLocalMem@UTranslate.c)
 *     BeginInvoke__lambda_b62b57cb627ecc77a35b5e251ce4857a___ @ 0x18044D3CC (BeginInvoke__lambda_b62b57cb627ecc77a35b5e251ce4857a___.c)
 *     ??$CreateRefCountedObj@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@@WRL@Microsoft@@XZ @ 0x18044D8B8 (--$CreateRefCountedObj@V-$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@$$V@@YA-AV-$ComPt.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18044F388 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@WRL@Micro.c)
 *     ??0TranslateResetEvent@@QEAA@AEBU0@@Z @ 0x180450220 (--0TranslateResetEvent@@QEAA@AEBU0@@Z.c)
 *     ?ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ @ 0x1804521D0 (-ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ.c)
 *     WPP_SF_qd @ 0x18045B554 (WPP_SF_qd.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall ProcessResetEvent(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        CObservableItemCollectionSink *a5,
        __int64 a6,
        Microsoft::WRL::WeakRef *a7)
{
  bool v9; // di
  _QWORD *v10; // rbx
  int v11; // esi
  unsigned int v12; // r14d
  int (__fastcall *v13)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v14)(__int64, _QWORD, _QWORD, GUID *, __int64 *); // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  TranslateResetEvent *v17; // rcx
  __int64 *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  TranslateResetEvent *v21; // rcx
  __int64 v22; // r8
  unsigned int v25; // [rsp+38h] [rbp-79h] BYREF
  unsigned int v26; // [rsp+3Ch] [rbp-75h]
  __int64 v27; // [rsp+40h] [rbp-71h] BYREF
  _QWORD *v28; // [rsp+48h] [rbp-69h] BYREF
  __int64 v29; // [rsp+50h] [rbp-61h] BYREF
  __int64 v30; // [rsp+58h] [rbp-59h]
  _DWORD v31[2]; // [rsp+60h] [rbp-51h] BYREF
  __int64 v32; // [rsp+68h] [rbp-49h] BYREF
  CObservableItemCollectionSink *v33; // [rsp+70h] [rbp-41h]
  __int64 v34; // [rsp+78h] [rbp-39h]
  Microsoft::WRL::WeakRef *v35; // [rsp+80h] [rbp-31h]
  __int64 v36; // [rsp+88h] [rbp-29h] BYREF
  _QWORD *v37; // [rsp+90h] [rbp-21h] BYREF
  __int64 v38; // [rsp+98h] [rbp-19h] BYREF
  unsigned int v39; // [rsp+A0h] [rbp-11h] BYREF
  int v40; // [rsp+A4h] [rbp-Dh] BYREF
  __int64 v41; // [rsp+A8h] [rbp-9h] BYREF

  v34 = a3;
  v33 = a5;
  v30 = a6;
  v35 = a7;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, a3, a4, a1);
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a6 + 24LL))(a6, &v39) >= 0 )
  {
    v9 = CObservableItemCollectionSink::ContinueAsyncResetOperation((RTL_SRWLOCK *)a5);
    CreateRefCountedObj<CLocalSimpleArray<TranslateResetEvent,4294967294>,>((__int64 *)&v37);
    v10 = v37;
    v11 = 0;
    if ( !v37 )
      v11 = -2147024882;
    v12 = 0;
    while ( v9 )
    {
      if ( v11 < 0 )
        goto LABEL_31;
      if ( v12 >= v39 || v12 >= a1 )
        goto LABEL_38;
      v38 = 0LL;
      v13 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v30 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v38);
      if ( v13(v30, v12, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v38) >= 0 )
      {
        v36 = 0LL;
        v14 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)a4 + 56LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v36);
        v11 = v14(a4, a2, v12, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v36);
        if ( v11 >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v36 + 64LL))(v36, 0LL, 0LL);
          if ( v11 >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v36 + 48LL))(v36, v38, &v40) < 0 || v40 )
            {
              v25 = v12;
              v26 = 0;
              v27 = 0LL;
              v11 = 0;
              v19 = v10[2];
              if ( v19 != v10[4]
                || (v11 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                            (__int64)(v10 + 1),
                            v19 + 1),
                    v11 >= 0) )
              {
                v20 = v10[2];
                v10[2] = v20 + 1;
                v21 = (TranslateResetEvent *)(v10[1] + 16 * v20);
                if ( v21 )
                  TranslateResetEvent::TranslateResetEvent(v21, (const struct TranslateResetEvent *)&v25);
              }
              v18 = &v27;
            }
            else
            {
              v31[0] = v12;
              v31[1] = 1;
              v32 = v36;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v32);
              v11 = 0;
              v15 = v10[2];
              if ( v15 != v10[4]
                || (v11 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                            (__int64)(v10 + 1),
                            v15 + 1),
                    v11 >= 0) )
              {
                v16 = v10[2];
                v10[2] = v16 + 1;
                v17 = (TranslateResetEvent *)(v10[1] + 16 * v16);
                if ( v17 )
                  TranslateResetEvent::TranslateResetEvent(v17, (const struct TranslateResetEvent *)v31);
              }
              v18 = &v32;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(v18);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v36);
      }
      v9 = CObservableItemCollectionSink::ContinueAsyncResetOperation((RTL_SRWLOCK *)v33);
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v38);
      ++v12;
    }
    if ( v11 >= 0 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
      v11 = -2147483636;
      goto LABEL_37;
    }
LABEL_31:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, v22, a4, v11);
    v11 = -2147467259;
LABEL_37:
    v10 = v37;
LABEL_38:
    v41 = 0LL;
    if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncResetTaskCallback>>>(a7, &v41) >= 0 )
    {
      v25 = a1;
      v26 = a2;
      LODWORD(v27) = v11;
      v28 = v10;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v28);
      v29 = v41;
      if ( v41 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 8LL))(v41);
      BeginInvoke__lambda_b62b57cb627ecc77a35b5e251ce4857a_(v34, (__int64)&v25);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
  }
  return Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)a7);
}
