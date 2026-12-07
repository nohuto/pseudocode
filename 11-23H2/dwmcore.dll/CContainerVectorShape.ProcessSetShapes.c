/*
 * XREFs of ?ProcessSetShapes@CContainerVectorShape@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_CONTAINERVECTORSHAPE_SETSHAPES@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetShapes@CContainerVectorShape@@QEAAJPEAVCResourceTable@@V?$span@$$CBI$0?0@gsl@@_N@Z
 *     ?terminate@details@gsl@@YAXXZ
 */

__int64 __fastcall CContainerVectorShape::ProcessSetShapes(
        struct CResource ***this,
        struct CResourceTable *a2,
        const struct tagMILCMD_CONTAINERVECTORSHAPE_SETSHAPES *a3,
        unsigned __int64 a4,
        unsigned int a5)
{
  char v8; // di
  gsl::details *v9; // rcx
  signed __int32 v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // ebx
  unsigned __int64 v14[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_DWORD *)a3 + 3) != a5 || (a5 & 3) != 0 )
  {
    v12 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, 0x88980403, 0x2Cu, 0LL);
  }
  else
  {
    v8 = *((_BYTE *)a3 + 8) != 0;
    gsl::details::extent_type<-1>::extent_type<-1>((gsl::details *)v14, (unsigned __int64)a5 >> 2);
    v14[1] = a4;
    if ( v14[0] == -1LL || !a4 && v14[0] )
    {
      gsl::details::terminate(v9);
      JUMPOUT(0x1800953B1LL);
    }
    v10 = CContainerVectorShape::SetShapes(this, a2, v14, v8);
    v12 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0x33u, 0LL);
    }
  }
  return v12;
}
