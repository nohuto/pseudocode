/*
 * XREFs of ?FxObjectAllocateContext@@YAJPEAVFxObject@@PEAU_WDF_OBJECT_ATTRIBUTES@@EPEAPEAX@Z
 * Callers:
 *     ?OnCreate@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 *     imp_WdfCxDeviceInitAllocateContext
 * Callees:
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?FxPoolFree@@YAXPEAX@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     _guard_dispatch_icall
 *     memset
 *     WPP_IFR_SF_DDid
 *     WPP_IFR_SF_qd
 */

__int64 __fastcall FxObjectAllocateContext(
        FX_POOL *Object,
        _WDF_OBJECT_ATTRIBUTES *Attributes,
        unsigned __int8 AllowCallbacksOnly,
        void **Context)
{
  _FX_DRIVER_GLOBALS *Flink; // rbx
  _WDF_BIND_INFO *WdfBindInfo; // rax
  char v10; // r8
  __int64 result; // rax
  __int64 v12; // r8
  unsigned __int16 v13; // r9
  unsigned int v14; // edx
  int v15; // esi
  const _WDF_OBJECT_CONTEXT_TYPE_INFO *ContextTypeInfo; // rax
  unsigned __int64 flags; // rdx
  unsigned __int64 v18; // r15
  int id; // edi
  ULONG Tag; // ecx
  void *v21; // rax
  FX_POOL **v22; // rax
  FX_POOL **v23; // rdi
  const _WDF_OBJECT_CONTEXT_TYPE_INFO *v24; // rax
  unsigned __int64 ContextSizeOverride; // r8
  __int64 v26; // rax
  unsigned __int8 *v27; // rbx
  KIRQL v28; // dl
  volatile __int64 *v29; // rcx
  void (__fastcall *EvtCleanupCallback)(void *); // rax
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rax
  FxTagTracker *NonPagedBytes; // rcx
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rcx
  const _GUID *RefType; // [rsp+20h] [rbp-78h]
  __m128i v37; // [rsp+50h] [rbp-48h]
  __m128i v38[3]; // [rsp+60h] [rbp-38h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]
  int status; // [rsp+A0h] [rbp+8h] BYREF

  Flink = (_FX_DRIVER_GLOBALS *)Object->NonPagedHead.Flink;
  WdfBindInfo = Flink->WdfBindInfo;
  if ( WdfBindInfo->Version.Major > 1 || WdfBindInfo->Version.Major == 1 && WdfBindInfo->Version.Minor >= 0xB )
  {
    v10 = 9;
  }
  else
  {
    v10 = 8;
  }
  result = FxValidateObjectAttributes((_FX_DRIVER_GLOBALS *)Object->NonPagedHead.Flink, Attributes, v10);
  status = result;
  if ( (int)result >= 0 )
  {
    if ( !Attributes->ContextTypeInfo && !AllowCallbacksOnly )
    {
      status = -1073741773;
      WPP_IFR_SF_qd(Flink, 3u, 0xBu, 0xCu, (_GUID *)WPP_HandleAPI_cpp_Traceguids, Attributes, -1073741773);
      return (unsigned int)status;
    }
    v14 = _InterlockedIncrement((volatile signed __int32 *)&Object->NonPagedLock.m_Lock + 1);
    v15 = 0;
    if ( SLOBYTE(Object->NonPagedHead.Blink) < 0 )
    {
      NonPagedBytes = (FxTagTracker *)Object[-1].NonPagedBytes;
      if ( NonPagedBytes )
      {
        FxTagTracker::UpdateTagHistory(
          NonPagedBytes,
          &status,
          519,
          "minkernel\\wdf\\framework\\shared\\object\\handleapi.cpp",
          TagAddRef,
          v14);
      }
    }
    ContextTypeInfo = Attributes->ContextTypeInfo;
    flags = 0LL;
    if ( ContextTypeInfo )
    {
      flags = Attributes->ContextSizeOverride;
      if ( flags )
      {
LABEL_38:
        v31 = (flags + 7) & 0xFFFFFFFFFFFFFFF8uLL;
        if ( v31 < flags )
        {
          status = -1073741675;
          goto LABEL_35;
        }
        v18 = v31 + 48;
        v32 = v18;
        if ( v18 < 0x30 )
        {
          v18 = -1LL;
          id = v32 < 0x30 ? 0xC0000095 : 0;
          goto LABEL_41;
        }
        id = v18 < 0x30 ? 0xC0000095 : 0;
LABEL_12:
        if ( Flink->FxVerifierHandle )
        {
          v34 = v18 + 48;
          v35 = v18;
          v12 = -1LL;
          if ( v18 + 48 >= v18 )
          {
            v12 = v18 + 48;
          }
          v18 = v12;
          id = v34 < v35 ? 0xC0000095 : 0;
        }
        if ( id >= 0 )
        {
LABEL_14:
          status = id;
          if ( id >= 0 )
          {
            Tag = Flink->Tag;
            v37.m128i_i64[0] = 0LL;
            v37.m128i_i64[1] = 64LL;
            if ( Flink->FxPoolTrackingOn )
            {
              v21 = retaddr;
            }
            else
            {
              v21 = 0LL;
            }
            v38[0] = v37;
            v22 = FxPoolAllocator(Flink, &Flink->FxPoolFrameworks, v38, v18, Tag, v21);
            v23 = v22;
            if ( v22 )
            {
              v22[1] = 0LL;
              v22[2] = 0LL;
              v22[3] = 0LL;
              v22[4] = 0LL;
              v22[5] = 0LL;
              *v22 = Object;
              v24 = Attributes->ContextTypeInfo;
              if ( v24 )
              {
                ContextSizeOverride = Attributes->ContextSizeOverride;
                if ( !ContextSizeOverride )
                {
                  ContextSizeOverride = v24->ContextSize;
                }
                memset(v23 + 6, 0, (ContextSizeOverride + 7) & 0xFFFFFFFFFFFFFFF8uLL);
              }
              v23[4] = (FX_POOL *)Attributes->ContextTypeInfo;
              v26 = WORD1(Object->NonPagedLock.m_Lock);
              if ( (_WORD)v26 )
              {
                v27 = &Object->NonPagedLock.m_DbgFlagIsInitialized + v26;
              }
              else
              {
                v27 = 0LL;
              }
              v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&Object->PagedLock.m_Lock.Contention);
              if ( WORD1(Object->NonPagedHead.Blink) == 1 && v27 )
              {
                v29 = (volatile __int64 *)(v27 + 8);
                while ( v27 )
                {
                  if ( *((FX_POOL **)v27 + 4) == v23[4] )
                  {
                    if ( Context )
                    {
                      *Context = v27 + 48;
                    }
                    v15 = 0x40000000;
                    goto LABEL_34;
                  }
                  v29 = (volatile __int64 *)(v27 + 8);
                  v27 = (unsigned __int8 *)*((_QWORD *)v27 + 1);
                }
                _InterlockedExchange64(v29, (__int64)v23);
                if ( Context )
                {
                  *Context = v23 + 6;
                }
                v23[3] = (FX_POOL *)Attributes->EvtDestroyCallback;
                EvtCleanupCallback = Attributes->EvtCleanupCallback;
                if ( EvtCleanupCallback )
                {
                  v23[2] = (FX_POOL *)EvtCleanupCallback;
                  LOWORD(Object->NonPagedHead.Blink) |= 0x400u;
                }
LABEL_34:
                KeReleaseSpinLock((PKSPIN_LOCK)&Object->PagedLock.m_Lock.Contention, v28);
                status = v15;
                if ( !v15 )
                {
                  goto LABEL_35;
                }
              }
              else
              {
                KeReleaseSpinLock((PKSPIN_LOCK)&Object->PagedLock.m_Lock.Contention, v28);
                status = -1073741738;
              }
              FxPoolFree(v23);
            }
            else
            {
              status = -1073741670;
            }
          }
LABEL_35:
          (*(void (__fastcall **)(FX_POOL *, int *, __int64, const char *))(*(_QWORD *)&Object->NonPagedLock.m_DbgFlagIsInitialized
                                                                          + 16LL))(
            Object,
            &status,
            554LL,
            "minkernel\\wdf\\framework\\shared\\object\\handleapi.cpp");
          return (unsigned int)status;
        }
LABEL_41:
        WPP_IFR_SF_DDid(Flink, flags, v12, v13, RefType, 0, 0, flags, id);
        goto LABEL_14;
      }
      flags = ContextTypeInfo->ContextSize;
    }
    v18 = 48LL;
    id = 0;
    if ( !flags )
    {
      goto LABEL_12;
    }
    goto LABEL_38;
  }
  return result;
}
