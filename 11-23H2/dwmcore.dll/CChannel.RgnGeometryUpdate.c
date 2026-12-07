/*
 * XREFs of ?RgnGeometryUpdate@CChannel@@UEAAJIPEBUtagRECT@@IHH@Z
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

__int64 __fastcall CChannel::RgnGeometryUpdate(
        CDataStreamWriter **this,
        unsigned int a2,
        const struct tagRECT *a3,
        unsigned int a4,
        int a5,
        int a6)
{
  unsigned __int64 v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  CDataStreamWriter *v14; // rcx
  signed __int32 v15; // eax
  __int64 v16; // rcx
  CDataStreamWriter *v18; // rcx
  LONG *p_right; // r8
  signed __int64 v20; // rsi
  _DWORD *v21; // rdx
  LONG v22; // ecx
  __int64 v23; // r9
  __int64 v24; // rdx
  void *v25; // [rsp+30h] [rbp-30h] BYREF
  int v26; // [rsp+38h] [rbp-28h] BYREF
  size_t Size; // [rsp+3Ch] [rbp-24h]
  _BYTE v28[24]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  CChannel::CChannelLock::CChannelLock((CChannel::CChannelLock *)v28, (struct CChannel *)this);
  CChannel::CheckHandle((__int64)this, a2, 142);
  v26 = 609;
  Size = a2;
  v10 = 16LL * a4;
  if ( v10 > 0xFFFFFFFF )
  {
    v12 = -2147024362;
    v24 = 2883LL;
    v23 = 2147942934LL;
    goto LABEL_17;
  }
  HIDWORD(Size) = 16 * a4;
  v11 = CChannel::BeginCommand(this, &v26, 0xCu, v10);
  v12 = v11;
  if ( v11 < 0 )
  {
    v23 = (unsigned int)v11;
    v24 = 2884LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)v23);
    goto LABEL_10;
  }
  if ( a4 )
  {
    if ( a5 || a6 )
    {
      v18 = this[22];
      v25 = 0LL;
      CDataStreamWriter::GetItemDataWritePointer(v18, HIDWORD(Size), &v25);
      p_right = &a3->right;
      v20 = (char *)a3 - (_BYTE *)v25;
      v21 = (char *)v25 + 8;
      do
      {
        *(v21 - 2) = a5 + *(_DWORD *)((char *)v21 + v20 - 8);
        *(v21 - 1) = a6 + *(p_right - 1);
        v22 = *p_right;
        p_right += 4;
        *v21 = a5 + v22;
        v21 += 4;
        *(v21 - 3) = a6 + *(p_right - 3);
        --a4;
      }
      while ( a4 );
    }
    else
    {
      v13 = HIDWORD(Size);
      if ( HIDWORD(Size) )
      {
        v14 = this[22];
        v25 = 0LL;
        v15 = CDataStreamWriter::GetItemDataWritePointer(v14, HIDWORD(Size), &v25);
        if ( v15 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v15, 0xB2u, 0LL);
        }
        else
        {
          memcpy_0(v25, a3, v13);
        }
      }
    }
  }
  CDataStreamWriter::EndItem(this[22]);
  v12 = 0;
LABEL_10:
  CChannel::CChannelLock::~CChannelLock((CChannel::CChannelLock *)v28);
  return v12;
}
