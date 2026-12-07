/*
 * XREFs of ?ProcessUpdate@CRenderData@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_RENDERDATA@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?AddBlockData@CDataStreamWriter@@QEAAJPEBXI@Z
 *     ?CheckPrimitives@CRenderData@@AEAAJXZ
 *     ?DestroyRenderData@CRenderData@@AEAAXXZ
 *     ?GetHandles@CRenderData@@AEAAJPEAVCResourceTable@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOnChanged@CRenderData@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?Reset@CDataStreamWriter@@QEAAXXZ
 */

__int64 __fastcall CRenderData::ProcessUpdate(
        CRenderData *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_RENDERDATA *a3,
        const void *a4,
        unsigned int a5)
{
  unsigned int v9; // edi
  __int64 v10; // rcx
  int v11; // eax
  signed __int32 Handles; // eax
  __int64 v14; // rcx
  unsigned int v15; // [rsp+20h] [rbp-18h]

  v9 = 0;
  CRenderData::DestroyRenderData(this);
  v11 = *((_DWORD *)a3 + 2);
  if ( !v11 )
  {
    goto LABEL_2;
  }
  if ( a5 != v11 )
  {
    v9 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, 0x88980403, 0x57u, 0LL);
LABEL_13:
    CRenderData::DestroyRenderData(this);
    return v9;
  }
  CDataStreamWriter::Reset((struct _LIST_ENTRY *)((char *)this + 72));
  Handles = CDataStreamWriter::AddBlockData((CRenderData *)((char *)this + 72), a4, a5);
  v9 = Handles;
  if ( Handles < 0 )
  {
    v15 = 92;
    goto LABEL_12;
  }
  Handles = CRenderData::GetHandles(this, a2);
  v9 = Handles;
  if ( Handles < 0 )
  {
    v15 = 96;
    goto LABEL_12;
  }
  Handles = CRenderData::CheckPrimitives(this);
  v9 = Handles;
  if ( Handles < 0 )
  {
    v15 = 100;
LABEL_12:
    MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, Handles, v15, 0LL);
    goto LABEL_13;
  }
LABEL_2:
  CRenderData::NotifyOnChanged((__int64)this, 0, 0LL);
  return v9;
}
