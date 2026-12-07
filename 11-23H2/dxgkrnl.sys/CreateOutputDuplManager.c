/*
 * XREFs of ?CreateOutputDuplManager@@YAJIPEAVADAPTER_DISPLAY@@PEAU_LUID@@1PEAPEAVOUTPUTDUPL_MGR@@@Z
 * Callers:
 *     ?CreateRemoteOutputDuplMgr@OUTPUTDUPL_SESSION_MGR@@QEAAJI@Z
 *     ?Initialize@ADAPTER_DISPLAY@@QEAAJXZ
 * Callees:
 *     ??0OUTPUTDUPL_MGR_INDIRECT@@QEAA@U_LUID@@0I@Z
 *     ??_GOUTPUTDUPL_MGR@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Initialize@OUTPUTDUPL_MGR@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CreateOutputDuplManager(
        int a1,
        struct ADAPTER_DISPLAY *a2,
        struct _LUID *a3,
        struct _LUID *a4,
        struct OUTPUTDUPL_MGR **a5)
{
  _QWORD *v9; // rax
  OUTPUTDUPL_MGR *v10; // rbx
  _QWORD *v11; // rax
  __int64 result; // rax
  unsigned int v13; // edi
  OUTPUTDUPL_MGR_INDIRECT *v14; // rax
  OUTPUTDUPL_MGR_INDIRECT *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8

  if ( !a5 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid parameter ppOutputDuplMgr = 0x%I64x.",
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  *a5 = 0LL;
  if ( a4 && a3 )
  {
    v14 = (OUTPUTDUPL_MGR_INDIRECT *)operator new[](0x88uLL, 0x674D444Fu, POOL_FLAG_PAGED);
    if ( v14 )
    {
      v15 = OUTPUTDUPL_MGR_INDIRECT::OUTPUTDUPL_MGR_INDIRECT(v14, *a4, *a3, a1);
    }
    else
    {
      v15 = 0LL;
    }
    v10 = (OUTPUTDUPL_MGR *)(((unsigned __int64)v15 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)v15 >> 64));
    if ( !v10 )
    {
      goto LABEL_15;
    }
  }
  else
  {
    v9 = operator new[](0x60uLL, 0x674D444Fu, POOL_FLAG_PAGED);
    v10 = (OUTPUTDUPL_MGR *)v9;
    if ( !v9 )
    {
LABEL_15:
      WdLogSingleEntry1(6LL, (__int64)a2);
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate memory for output duplication manager on ADAPTER_DISPLAY 0x%I64x.",
        (__int64)a2,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    *v9 = a2;
    *((_DWORD *)v9 + 2) = 0;
    v9[2] = 0LL;
    v9[3] = 0LL;
    v9[4] = 0LL;
    *((_DWORD *)v9 + 10) = 0;
    *((_DWORD *)v9 + 11) = 28;
    *((_DWORD *)v9 + 12) = 50;
    *((_DWORD *)v9 + 18) = 1;
    *((_DWORD *)v9 + 19) = a1;
    v9[10] = 0LL;
    *((_BYTE *)v9 + 88) = 0;
    v11 = v9 + 7;
    v11[1] = v11;
    *v11 = v11;
  }
  result = OUTPUTDUPL_MGR::Initialize(v10);
  v13 = result;
  if ( (int)result < 0 )
  {
    WdLogSingleEntry1(2LL, (__int64)a2);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to initialize output duplication manager on ADAPTER_DISPLAY 0x%I64x.",
      (__int64)a2,
      0LL,
      0LL,
      0LL,
      0LL);
    OUTPUTDUPL_MGR::`scalar deleting destructor'((OUTPUTDUPL_MGR **)v10, v16, v17);
    return v13;
  }
  else
  {
    *a5 = v10;
  }
  return result;
}
