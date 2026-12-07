/*
 * XREFs of ?Initialize@OUTPUTDUPL_CONTEXT@@QEAAJPEBU_D3DKMT_CREATE_OUTPUTDUPL@@@Z
 * Callers:
 *     ?CreateOutputDuplication@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 * Callees:
 *     ??0DDAMetaData@@QEAA@II@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddRef@OUTPUTDUPL_SESSION_MGR@@QEAAHPEAU_EPROCESS@@PEAU_D3DKMT_OUTPUTDUPL_ACTIVE_CTX@@@Z
 *     ?GetAdapterLuid@OUTPUTDUPL_MGR@@QEAA?AU_LUID@@XZ
 *     ?GetBuffer@AUTOEXPANDALLOCATION@@QEAAPEAXIH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?Initialize@DDAMetaData@@QEAAHII@Z
 *     ?Initialize@DXGDXGIKEYEDMUTEX@@QEAAJPEAX@Z
 *     ?OpenLocalMutex@DXGDXGIKEYEDMUTEX@@QEAAJW4_OUTPUTDUPL_MUTEX_TYPE@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxqt_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall OUTPUTDUPL_CONTEXT::Initialize(OUTPUTDUPL_CONTEXT *this, const struct _D3DKMT_CREATE_OUTPUTDUPL *a2)
{
  __int64 v4; // rcx
  DXGSESSIONMGR *v5; // rbx
  unsigned int CurrentProcessSessionId; // eax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  OUTPUTDUPL_SESSION_MGR *v8; // rbx
  __int64 v9; // rbx
  const wchar_t *v10; // r9
  struct _D3DKMT_OUTPUTDUPL_ACTIVE_CTX *v11; // r8
  __int64 *AdapterLuid; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v17; // ebp
  UINT KeyedMutexCount; // eax
  char *v19; // rax
  DXGDXGIKEYEDMUTEX *v20; // rbx
  int v21; // ebx
  __int64 v22; // r8
  struct DXGPROCESS *Current; // rax
  unsigned int v24; // ebp
  _QWORD *v25; // rbx
  DDAMetaData *v26; // rax
  __int64 v27; // rdx
  DDAMetaData *v28; // rax
  __int64 v29; // rdi
  const wchar_t *v30; // r9
  const wchar_t *v31; // r9
  _QWORD *v32; // rax
  _QWORD *v33; // r14
  __int64 v34; // r8
  __int128 v35; // [rsp+50h] [rbp-38h] BYREF
  __int64 v36; // [rsp+60h] [rbp-28h]
  char v37; // [rsp+A0h] [rbp+18h] BYREF

  v5 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( !v5
    || (CurrentProcessSessionId = PsGetCurrentProcessSessionId(v4),
        (SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v5, CurrentProcessSessionId)) == 0LL) )
  {
    v9 = 1232LL;
    WdLogSingleEntry1(2LL, 1232LL);
    v10 = L"DXGSESSIONDATA is NULL";
    goto LABEL_44;
  }
  v8 = (OUTPUTDUPL_SESSION_MGR *)*((_QWORD *)SessionDataForSpecifiedSession + 1);
  if ( !v8 )
  {
    v9 = 1239LL;
    WdLogSingleEntry1(2LL, 1239LL);
    v10 = L"OUTPUTDUPL_SESSION_MGR is NULL";
LABEL_44:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v10, v9, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  *((_DWORD *)this + 4) = a2->VidPnSourceId;
  v11 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  if ( *((_DWORD *)this + 81) && !*((_DWORD *)this + 82) )
  {
    AdapterLuid = (__int64 *)OUTPUTDUPL_MGR::GetAdapterLuid(*((OUTPUTDUPL_MGR **)this + 37), (__int64)&v37);
    v11 = (struct _D3DKMT_OUTPUTDUPL_ACTIVE_CTX *)&v35;
    v13 = *AdapterLuid;
    LODWORD(v36) = *((_DWORD *)this + 4);
    *(_QWORD *)&v35 = *((_QWORD *)this + 4);
    *((_QWORD *)&v35 + 1) = v13;
  }
  if ( !(unsigned int)OUTPUTDUPL_SESSION_MGR::AddRef(v8, *((struct _EPROCESS **)this + 3), v11) )
  {
    return 3221225643LL;
  }
  *((_DWORD *)this + 76) = 1;
  v17 = 0;
  KeyedMutexCount = a2->KeyedMutexCount;
  *((_DWORD *)this + 10) = KeyedMutexCount;
  if ( KeyedMutexCount )
  {
    while ( 1 )
    {
      v19 = (char *)operator new[](0x90uLL, 0x674D444Fu, POOL_FLAG_PAGED);
      v20 = (DXGDXGIKEYEDMUTEX *)v19;
      if ( v19 )
      {
        *(_QWORD *)v19 = 0LL;
        *((_QWORD *)v19 + 1) = 0LL;
        *((_QWORD *)v19 + 11) = 0LL;
        *((_DWORD *)v19 + 24) = 0;
        *((_QWORD *)v19 + 13) = 0LL;
        *((_QWORD *)v19 + 14) = 0LL;
        *((_QWORD *)v19 + 15) = 0LL;
        *((_DWORD *)v19 + 32) = 0;
        memset(v19 + 16, 0, 0x48uLL);
      }
      else
      {
        v20 = 0LL;
      }
      *((_QWORD *)this + v17 + 6) = v20;
      if ( !v20 )
      {
        break;
      }
      v21 = DXGDXGIKEYEDMUTEX::Initialize(v20, a2->KeyedMutexs[v17].hSharedSurfaceNt);
      if ( v21 < 0 )
      {
        v29 = 1283LL;
        WdLogSingleEntry1(2LL, 1283LL);
        v30 = L"Failed to open surface NT handle for consumer process.";
        goto LABEL_25;
      }
      v21 = DXGDXGIKEYEDMUTEX::OpenLocalMutex(*((_QWORD *)this + v17 + 6), 1, v22);
      if ( v21 < 0 )
      {
        v29 = 1290LL;
        WdLogSingleEntry1(2LL, 1290LL);
        v30 = L"Failed to open local keyed mutex for consumer process.";
LABEL_25:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v30, v29, 0LL, 0LL, 0LL, 0LL);
        return (unsigned int)v21;
      }
      if ( ++v17 >= *((_DWORD *)this + 10) )
      {
        goto LABEL_18;
      }
    }
    WdLogSingleEntry1(6LL, a2->VidPnSourceId);
    v31 = L"Failed to create Dxgi Keyed Mutex list for VidPn source 0x%I64x.";
LABEL_27:
    DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v31, a2->VidPnSourceId, 0LL, 0LL, 0LL, 0LL);
    return 3221225495LL;
  }
  else
  {
LABEL_18:
    Current = DXGPROCESS::GetCurrent(v15, v14);
    if ( !Current || !*((_QWORD *)Current + 11) )
    {
      v9 = 1299LL;
      WdLogSingleEntry1(2LL, 1299LL);
      v10 = L"Could not get Win32k functions!!";
      goto LABEL_44;
    }
    v24 = 0;
    v25 = (_QWORD *)((char *)this + 160);
    do
    {
      v26 = (DDAMetaData *)operator new[](0x50uLL, 0x674D444Fu, POOL_FLAG_PAGED);
      if ( v26 )
      {
        v28 = DDAMetaData::DDAMetaData(v26, v27);
      }
      else
      {
        v28 = 0LL;
      }
      *(v25 - 10) = v28;
      if ( !v28 )
      {
        WdLogSingleEntry1(6LL, a2->VidPnSourceId);
        v31 = L"Failed to allocate DDAMeta for VidPn source 0x%I64x.";
        goto LABEL_27;
      }
      if ( !(unsigned int)DDAMetaData::Initialize(v28) )
      {
        WdLogSingleEntry1(6LL, a2->VidPnSourceId);
        v31 = L"Failed to Initialize DDAMeta for VidPn source 0x%I64x.";
        goto LABEL_27;
      }
      v32 = operator new[](0x10uLL, 0x674D444Fu, POOL_FLAG_PAGED);
      v33 = v32;
      if ( !v32 )
      {
        *v25 = 0LL;
LABEL_39:
        WdLogSingleEntry2(6LL, 0x4000LL, a2->VidPnSourceId);
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to allocate 0x%I64x bytes for new pointer shape on source 0x%I64x at initialization",
          0x4000LL,
          a2->VidPnSourceId,
          0LL,
          0LL,
          0LL);
        return 3221225495LL;
      }
      *v32 = 0LL;
      v32[1] = 0LL;
      AUTOEXPANDALLOCATION::GetBuffer((const void **)v32, 0x4000u, 0);
      *v25 = v33;
      if ( !*v33 )
      {
        goto LABEL_39;
      }
      ++v24;
      v25 += 12;
    }
    while ( v24 < 2 );
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0pxqt_EtwWriteTransfer(
        a2->hAdapter,
        &EventOutputDuplicationCreate,
        v34,
        this,
        a2->hAdapter,
        a2->VidPnSourceId,
        a2->KeyedMutexCount);
    }
    return 0LL;
  }
}
