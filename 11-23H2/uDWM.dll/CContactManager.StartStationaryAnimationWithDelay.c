/*
 * XREFs of ?StartStationaryAnimationWithDelay@CContactManager@@AEAAJIW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@PEBUtagPOINT@@PEBUtagRECT@@_K_N@Z
 * Callers:
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4DIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     ??$CreateTouchVisual@VCContactStationaryVisual@@@@YAJ_KPEAPEAVCContactStationaryVisual@@@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddToTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveFromTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?Start@CContactStationaryVisual@@QEAAJW4STATIONARY_ANIMATION_TYPE@1@PEBUtagPOINT@@PEBUtagRECT@@_N@Z
 */

__int64 __fastcall CContactManager::StartStationaryAnimationWithDelay(
        __int64 a1,
        int a2,
        unsigned int a3,
        POINT *a4,
        _DWORD *a5,
        unsigned __int64 a6,
        char a7)
{
  POINT v7; // rax
  int v11; // eax
  CContactManager *v12; // rcx
  unsigned int v13; // ebx
  int v14; // r10d
  unsigned int v15; // eax
  int v16; // eax
  CBaseObject *v17; // rcx
  CContactManager *v18; // rcx
  __int64 v20; // rax
  unsigned int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  __int128 v25; // [rsp+30h] [rbp-20h] BYREF
  CBaseObject *v26; // [rsp+40h] [rbp-10h] BYREF

  v7 = *a4;
  v26 = 0LL;
  LODWORD(v25) = a2;
  *(POINT *)((char *)&v25 + 4) = v7;
  v11 = CreateTouchVisual<CContactStationaryVisual>(a6, &v26);
  v13 = v11;
  if ( v11 < 0 )
  {
    v14 = v11;
    v15 = 1954;
LABEL_6:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, v15);
    if ( !v26 )
    {
      return v13;
    }
    CContactManager::RemoveFromTouchNode(v18, a6, v26);
    v17 = v26;
    goto LABEL_8;
  }
  v16 = CContactManager::AddToTouchNode(v12, a6, v26);
  v17 = v26;
  if ( v16 < 0 )
  {
LABEL_8:
    if ( v17 )
    {
      CBaseObject::Release(v17);
    }
    return v13;
  }
  v13 = CContactStationaryVisual::Start((__int64)v26, a3, a4, a5, a7);
  v14 = v13;
  if ( (v13 & 0x80000000) != 0 )
  {
    v15 = 1957;
    goto LABEL_6;
  }
  v20 = *(unsigned int *)(a1 + 144);
  v21 = v20 + 1;
  if ( (int)v20 + 1 >= (unsigned int)v20 )
  {
    if ( v21 > *(_DWORD *)(a1 + 140) )
    {
      v24 = DynArrayImpl<0>::AddMultipleAndSet(a1 + 120, 0x18u, 1, &v25);
      if ( v24 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v24, 0xC0u);
      }
    }
    else
    {
      v22 = 3 * v20;
      v23 = *(_QWORD *)(a1 + 120);
      *(_OWORD *)(v23 + 8 * v22) = v25;
      *(_QWORD *)(v23 + 8 * v22 + 16) = v26;
      *(_DWORD *)(a1 + 144) = v21;
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024362, 0xB5u);
  }
  return v13;
}
