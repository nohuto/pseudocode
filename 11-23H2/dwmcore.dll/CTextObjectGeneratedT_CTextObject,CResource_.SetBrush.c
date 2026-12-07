/*
 * XREFs of ?SetBrush@?$CTextObjectGeneratedT@VCTextObject@@VCResource@@@@QEAAJPEAVCBrush@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CTextObjectGeneratedT<CTextObject,CResource>::SetBrush(
        struct CResource **this,
        struct CResource *a2)
{
  unsigned __int32 v2; // ebx
  signed __int32 v5; // eax
  __int64 v6; // rcx
  struct CResource *v7; // rcx

  v2 = 0;
  if ( a2 != this[10] )
  {
    v5 = CResource::RegisterNotifier((CResource *)this, a2);
    v2 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, v5, 0x1924u, 0LL);
    }
    else
    {
      CResource::UnRegisterNotifierInternal((CResource *)this, this[10]);
      v7 = *this;
      this[10] = a2;
      (*((void (__fastcall **)(struct CResource **))v7 + 23))(this);
    }
  }
  return v2;
}
