/*
 * XREFs of ?GdiSpriteBitmapDirtyRectangles@CChannel@@UEAAJIPEBUtagRECT@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CChannelLock@CChannel@@QEAA@PEAV1@@Z
 *     ??1CChannelLock@CChannel@@QEAA@XZ
 *     ?BeginCommand@CChannel@@AEAAJPEAXII@Z
 *     ?CheckHandle@CChannel@@AEAAXIW4MIL_RESOURCE_TYPE@@@Z
 *     ?EndItem@CDataStreamWriter@@QEAAJXZ
 *     ?GetItemDataWritePointer@CDataStreamWriter@@QEAAJIPEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memcpy_0
 */

__int64 __fastcall CChannel::GdiSpriteBitmapDirtyRectangles(
        CDataStreamWriter **this,
        unsigned int a2,
        const struct tagRECT *a3,
        unsigned int a4)
{
  unsigned __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  CDataStreamWriter *v12; // rcx
  signed __int32 v13; // eax
  __int64 v14; // rcx
  __int64 v16; // r9
  __int64 v17; // rdx
  void *v18; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-20h]
  _BYTE v20[24]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  CChannel::CChannelLock::CChannelLock((CChannel::CChannelLock *)v20, (struct CChannel *)this);
  CChannel::CheckHandle((__int64)this, a2, 65);
  LODWORD(v18) = 506;
  v19 = 0;
  HIDWORD(v18) = a2;
  v8 = 16LL * a4;
  if ( v8 > 0xFFFFFFFF )
  {
    v10 = -2147024362;
    v17 = 2258LL;
    v16 = 2147942934LL;
    goto LABEL_11;
  }
  v19 = 16 * a4;
  v9 = CChannel::BeginCommand(this, &v18, 0xCu, v8);
  v10 = v9;
  if ( v9 < 0 )
  {
    v16 = (unsigned int)v9;
    v17 = 2259LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)v16);
    goto LABEL_7;
  }
  v11 = v19;
  if ( v19 )
  {
    v12 = this[22];
    v18 = 0LL;
    v13 = CDataStreamWriter::GetItemDataWritePointer(v12, v19, &v18);
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, v13, 0xB2u, 0LL);
    }
    else
    {
      memcpy_0(v18, a3, v11);
    }
  }
  CDataStreamWriter::EndItem(this[22]);
  v10 = 0;
LABEL_7:
  CChannel::CChannelLock::~CChannelLock((CChannel::CChannelLock *)v20);
  return v10;
}
