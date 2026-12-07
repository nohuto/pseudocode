/*
 * XREFs of ?InteractionUpdateConfiguration@CChannel@@UEAAJIIW4Enum@InteractionConfigurationUpdateType@@W42InteractionInputType@@PEBXI@Z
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

__int64 __fastcall CChannel::InteractionUpdateConfiguration(
        CDataStreamWriter **a1,
        unsigned int a2,
        int a3,
        int a4,
        int a5,
        void *Src,
        unsigned int Size)
{
  int v11; // eax
  unsigned int v12; // ebx
  CDataStreamWriter *v13; // rcx
  signed __int32 v14; // eax
  __int64 v15; // rcx
  void *v17; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v18[16]; // [rsp+38h] [rbp-28h] BYREF
  _DWORD v19[6]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  CChannel::CChannelLock::CChannelLock((CChannel::CChannelLock *)v18, (struct CChannel *)a1);
  CChannel::CheckHandle((__int64)a1, a2, 89);
  v19[0] = 195;
  v19[2] = a3;
  v19[1] = a2;
  v19[3] = a4;
  v19[4] = a5;
  v11 = CChannel::BeginCommand(a1, v19, 0x14u, Size);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2444LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v11);
  }
  else
  {
    if ( Size )
    {
      v13 = a1[22];
      v17 = 0LL;
      v14 = CDataStreamWriter::GetItemDataWritePointer(v13, Size, &v17);
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0xB2u, 0LL);
      }
      else
      {
        memcpy_0(v17, Src, Size);
      }
    }
    CDataStreamWriter::EndItem(a1[22]);
    v12 = 0;
  }
  CChannel::CChannelLock::~CChannelLock((CChannel::CChannelLock *)v18);
  return v12;
}
