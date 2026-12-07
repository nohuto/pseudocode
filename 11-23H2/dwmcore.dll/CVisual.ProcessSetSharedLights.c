/*
 * XREFs of ?ProcessSetSharedLights@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_SETSHAREDLIGHTS@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?AddSharedLights@CVisual@@AEAAJAEAV?$vector@ULightEntry@CVisual@@V?$allocator@ULightEntry@CVisual@@@std@@@std@@W4LightBehavior@@PEBVCResourceTable@@PEBII@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveAllSharedLights@CVisual@@AEAAJW4LightBehavior@@@Z
 */

__int64 __fastcall CVisual::ProcessSetSharedLights(
        CVisual *this,
        const struct CResourceTable *a2,
        const struct tagMILCMD_VISUAL_SETSHAREDLIGHTS *a3,
        __int64 a4,
        unsigned int a5)
{
  unsigned int v5; // eax
  signed __int32 v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // ebx
  int v13; // eax
  DWORD v14; // r9d
  unsigned int v16; // [rsp+20h] [rbp-18h]

  v5 = *((_DWORD *)a3 + 2);
  if ( a5 < v5 || (v5 & 3) != 0 )
  {
    v12 = -2003303421;
    v14 = -2003303421;
    v16 = 2936;
    goto LABEL_8;
  }
  v10 = CVisual::RemoveAllSharedLights((unsigned __int64 *)this, 0);
  v12 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0xB7Bu, 0LL);
  }
  else
  {
    v13 = CVisual::AddSharedLights((unsigned __int64)this, (_QWORD **)this + 35, 0, a2, a4, *((_DWORD *)a3 + 2) >> 2);
    v12 = v13;
    if ( v13 < 0 )
    {
      v14 = v13;
      v16 = 2944;
LABEL_8:
      MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, v14, v16, 0LL);
    }
  }
  return v12;
}
