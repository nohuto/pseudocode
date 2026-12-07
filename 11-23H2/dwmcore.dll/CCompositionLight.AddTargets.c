/*
 * XREFs of ?AddTargets@CCompositionLight@@AEAAJPEAVCResourceTable@@IPEBXIW4LightBehavior@@@Z
 * Callers:
 *     ?ProcessAddExclusions@CCompositionLight@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPOSITIONLIGHT_ADDEXCLUSIONS@@PEBXI@Z
 *     ?ProcessAddTargets@CCompositionLight@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPOSITIONLIGHT_ADDTARGETS@@PEBXI@Z
 * Callees:
 *     ?AddTarget@CCompositionLight@@QEAAJPEAVCVisual@@W4LightBehavior@@_N@Z
 *     ?GetResourceWithoutType@CResourceTable@@QEBAPEAVCResource@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCompositionLight::AddTargets(
        __int64 a1,
        CResourceTable *a2,
        unsigned int a3,
        unsigned int *a4,
        __int64 a5,
        int a6)
{
  unsigned int v6; // ebx
  unsigned int v7; // edi
  struct CResource *ResourceWithoutType; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rbx
  signed __int32 v15; // eax
  __int64 v16; // rcx

  v6 = 0;
  v7 = 0;
  if ( a3 )
  {
    while ( 1 )
    {
      ResourceWithoutType = CResourceTable::GetResourceWithoutType(a2, *a4);
      v14 = (unsigned __int64)ResourceWithoutType;
      if ( !ResourceWithoutType
        || !(*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)ResourceWithoutType + 56LL))(
              ResourceWithoutType,
              196LL) )
      {
        break;
      }
      v15 = CCompositionLight::AddTarget(a1, v14, a6, 0);
      v6 = v15;
      if ( v15 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v15, 0xA8u, 0LL);
        return v6;
      }
      ++v7;
      ++a4;
      if ( v7 >= a3 )
      {
        return v6;
      }
    }
    v6 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, 0x88980403, 0xA4u, 0LL);
  }
  return v6;
}
