/*
 * XREFs of ?OnInput@InputTransform@@YAHPEAUtagWND@@_K@Z
 * Callers:
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2KPEAUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     InputTransformOnInput
 *     PostInputMessage
 *     SetManipulationInputTargetTransform
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33AEBU?$_tlgWrapperByVal@$03@@4444444444444444@Z
 *     ??0CAutoPushLockEx@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ??1?$CAutoExclusiveCReaderWriterLock@VCPlatformReaderWriterLock@NSInstrumentation@@@NSInstrumentation@@QEAA@XZ
 *     ?ClearStaleEntries@@YAXPEAUtagINPUTTRANSFORMLIST@@_K@Z
 *     ?Enabled@InputTraceLogging@@CA_NW4InputTraceKeywords@@E@Z
 *     ?GetTransform@InputTransform@@YAHPEBUtagWND@@PEAUtagINPUT_TRANSFORM@@@Z
 *     ?StoreTransform@InputTransform@@YAHPEAUtagWND@@PEBUtagINPUT_TRANSFORM@@PEA_K@Z
 *     _tlgKeywordOn
 *     MagpRemoveTransformOutputMagFac
 *     memset_0
 */

__int64 __fastcall InputTransform::OnInput(struct _EX_PUSH_LOCK **this, struct tagWND *a2)
{
  struct tagINPUT_TRANSFORM *v4; // r8
  struct _EX_PUSH_LOCK *v5; // rbx
  unsigned __int64 *v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r10
  __int64 v16; // r11
  int v17; // eax
  int v18; // [rsp+C0h] [rbp-80h] BYREF
  int v19; // [rsp+C4h] [rbp-7Ch] BYREF
  int v20; // [rsp+C8h] [rbp-78h] BYREF
  int v21; // [rsp+CCh] [rbp-74h] BYREF
  int v22; // [rsp+D0h] [rbp-70h] BYREF
  int v23; // [rsp+D4h] [rbp-6Ch] BYREF
  int v24; // [rsp+D8h] [rbp-68h] BYREF
  int v25; // [rsp+DCh] [rbp-64h] BYREF
  int v26; // [rsp+E0h] [rbp-60h] BYREF
  int v27; // [rsp+E4h] [rbp-5Ch] BYREF
  int v28; // [rsp+E8h] [rbp-58h] BYREF
  int v29; // [rsp+ECh] [rbp-54h] BYREF
  int v30; // [rsp+F0h] [rbp-50h] BYREF
  int v31; // [rsp+F4h] [rbp-4Ch] BYREF
  PULONG_PTR PushLock; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v33; // [rsp+100h] [rbp-40h] BYREF
  __int64 v34; // [rsp+108h] [rbp-38h] BYREF
  struct tagWND *v35; // [rsp+110h] [rbp-30h] BYREF
  float v36[24]; // [rsp+120h] [rbp-20h] BYREF
  int v37; // [rsp+190h] [rbp+50h] BYREF
  struct tagWND *v38; // [rsp+198h] [rbp+58h] BYREF
  int v39; // [rsp+1A0h] [rbp+60h] BYREF
  int v40; // [rsp+1A8h] [rbp+68h] BYREF

  v38 = a2;
  memset_0(v36, 0, 0x40uLL);
  if ( (unsigned int)InputTransform::GetTransform((InputTransform *)this, (const struct tagWND *)v36, v4) )
  {
    MagpRemoveTransformOutputMagFac(v36);
    InputTransform::StoreTransform(
      (InputTransform *)this,
      (struct tagWND *)v36,
      (const struct tagINPUT_TRANSFORM *)&v38,
      v7);
  }
  v5 = this[34];
  if ( !v5 )
  {
    EtwTraceOnInputXformUpdate((__int64)*this, (__int64)a2, 0LL);
    return 0LL;
  }
  CAutoPushLockEx::CAutoPushLockEx((CAutoPushLockEx *)&PushLock, this[34]);
  ClearStaleEntries(v5, (__int64)a2, v8, v9);
  if ( (*((_DWORD *)v5 + 22) & 1) != 0 )
  {
    v10 = Win32AllocPoolZInit(88LL, 2020176725LL);
    if ( !v10 )
    {
      EtwTraceOnInputXformUpdate((__int64)*this, (__int64)a2, 0LL);
      NSInstrumentation::CAutoExclusiveCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::~CAutoExclusiveCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>(&PushLock);
      return 0LL;
    }
    *(_QWORD *)(v10 + 16) = a2;
    v11 = (__int64 *)((char *)v5 + 8);
    *(_OWORD *)(v10 + 24) = *(_OWORD *)((char *)v5 + 24);
    *(_OWORD *)(v10 + 40) = *(_OWORD *)((char *)v5 + 40);
    *(_OWORD *)(v10 + 56) = *(_OWORD *)((char *)v5 + 56);
    *(_OWORD *)(v10 + 72) = *(_OWORD *)((char *)v5 + 72);
    v12 = *((_QWORD *)v5 + 1);
    if ( *(struct _EX_PUSH_LOCK **)(v12 + 8) != (struct _EX_PUSH_LOCK *)((char *)v5 + 8) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v10 = v12;
    *(_QWORD *)(v10 + 8) = v11;
    *(_QWORD *)(v12 + 8) = v10;
    *v11 = v10;
    *((_DWORD *)v5 + 22) &= ~1u;
  }
  EtwTraceOnInputXformUpdate((__int64)*this, (__int64)a2, 1LL);
  if ( InputTraceLogging::Enabled(0) && (unsigned int)dword_1C035F0A0 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C035F0A0, 4LL) )
    {
      v37 = *((_DWORD *)v5 + 21);
      v39 = *((_DWORD *)v5 + 20);
      v40 = *((_DWORD *)v5 + 19);
      v17 = *((_DWORD *)v5 + 18);
      v31 = 0;
      v18 = v17;
      v19 = *((_DWORD *)v5 + 17);
      v20 = *((_DWORD *)v5 + 16);
      v21 = *((_DWORD *)v5 + 15);
      v22 = *((_DWORD *)v5 + 14);
      v23 = *((_DWORD *)v5 + 13);
      v24 = *((_DWORD *)v5 + 12);
      v25 = *((_DWORD *)v5 + 11);
      v26 = *((_DWORD *)v5 + 10);
      v27 = *((_DWORD *)v5 + 9);
      v28 = *((_DWORD *)v5 + 8);
      v29 = *((_DWORD *)v5 + 7);
      v30 = *((_DWORD *)v5 + 6);
      v33 = v15;
      v34 = v16;
      v35 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1C035F0A0,
        byte_1C032125C,
        v13,
        v14,
        (__int64)&v35,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v18,
        (__int64)&v40,
        (__int64)&v39,
        (__int64)&v37);
    }
  }
  ExReleasePushLockExclusiveEx(PushLock, 0);
  KeLeaveCriticalRegion();
  return 1LL;
}
