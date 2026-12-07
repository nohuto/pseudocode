/*
 * XREFs of ?RenderDataUpdate@CChannel@@UEAAJIPEAUIRenderDataBuilder@@@Z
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
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CChannel::RenderDataUpdate(CDataStreamWriter **this, unsigned int a2, struct IRenderDataBuilder *a3)
{
  int v6; // r9d
  int v7; // eax
  unsigned int v8; // ebx
  size_t v9; // rbx
  const void *v11; // rdi
  CDataStreamWriter *v12; // rcx
  signed __int32 v13; // eax
  __int64 v14; // rcx
  int v15; // [rsp+30h] [rbp-20h] BYREF
  size_t Size; // [rsp+34h] [rbp-1Ch]
  _BYTE v17[16]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  void *v19; // [rsp+70h] [rbp+20h] BYREF

  CChannel::CChannelLock::CChannelLock((CChannel::CChannelLock *)v17, (struct CChannel *)this);
  CChannel::CheckHandle((__int64)this, a2, 145);
  v15 = 334;
  Size = a2;
  if ( a3 )
  {
    v6 = *((_DWORD *)a3 + 10);
  }
  else
  {
    v6 = 0;
  }
  HIDWORD(Size) = v6;
  v7 = CChannel::BeginCommand(this, &v15, 0xCu, v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1129LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v7);
    CChannel::CChannelLock::~CChannelLock((CChannel::CChannelLock *)v17);
    return v8;
  }
  else
  {
    v9 = HIDWORD(Size);
    if ( HIDWORD(Size) )
    {
      if ( *((_DWORD *)a3 + 2) )
      {
        ModuleFailFastForHRESULT(0x80070057, retaddr);
      }
      v11 = (const void *)*((_QWORD *)a3 + 2);
      v12 = this[22];
      v19 = 0LL;
      v13 = CDataStreamWriter::GetItemDataWritePointer(v12, HIDWORD(Size), &v19);
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, v13, 0xB2u, 0LL);
      }
      else
      {
        memcpy_0(v19, v11, v9);
      }
    }
    CDataStreamWriter::EndItem(this[22]);
    CChannel::CChannelLock::~CChannelLock((CChannel::CChannelLock *)v17);
    return 0LL;
  }
}
