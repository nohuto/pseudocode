/*
 * XREFs of ?AtlasedRectsGroupUpdate@CChannel@@UEAAJIIPEBII@Z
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
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 *     memcpy_0
 */

__int64 __fastcall CChannel::AtlasedRectsGroupUpdate(
        CDataStreamWriter **this,
        unsigned int a2,
        unsigned int a3,
        const unsigned int *a4,
        unsigned int a5)
{
  int v9; // eax
  unsigned int v10; // ebx
  unsigned __int64 v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  CDataStreamWriter *v14; // rcx
  signed __int32 v15; // eax
  __int64 v16; // rcx
  __int64 v18; // r9
  __int64 v19; // rdx
  void *v20; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-18h]
  _BYTE v22[16]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  CChannel::CChannelLock::CChannelLock((CChannel::CChannelLock *)v22, (struct CChannel *)this);
  CChannel::CheckHandle((__int64)this, a2, 7);
  if ( a3 )
  {
    CChannel::CheckHandle((__int64)this, a3, 13);
  }
  LODWORD(v20) = 487;
  HIDWORD(v20) = a2;
  v21 = a3;
  v9 = CChannel::SendCommand((CChannel *)this, &v20, 0xCu);
  v10 = v9;
  if ( v9 < 0 )
  {
    v18 = (unsigned int)v9;
    v19 = 2650LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)v18);
    goto LABEL_10;
  }
  LODWORD(v20) = 488;
  v21 = 0;
  v11 = 4LL * a5;
  HIDWORD(v20) = a2;
  if ( v11 > 0xFFFFFFFF )
  {
    v10 = -2147024362;
    v19 = 2656LL;
    v18 = 2147942934LL;
    goto LABEL_15;
  }
  v21 = 4 * a5;
  v12 = CChannel::BeginCommand(this, &v20, 0xCu, v11);
  v10 = v12;
  if ( v12 < 0 )
  {
    v18 = (unsigned int)v12;
    v19 = 2657LL;
    goto LABEL_15;
  }
  v13 = v21;
  if ( v21 )
  {
    v14 = this[22];
    v20 = 0LL;
    v15 = CDataStreamWriter::GetItemDataWritePointer(v14, v21, &v20);
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v15, 0xB2u, 0LL);
    }
    else
    {
      memcpy_0(v20, a4, v13);
    }
  }
  CDataStreamWriter::EndItem(this[22]);
  v10 = 0;
LABEL_10:
  CChannel::CChannelLock::~CChannelLock((CChannel::CChannelLock *)v22);
  return v10;
}
