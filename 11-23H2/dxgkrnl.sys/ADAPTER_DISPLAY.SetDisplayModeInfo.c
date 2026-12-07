/*
 * XREFs of ?SetDisplayModeInfo@ADAPTER_DISPLAY@@QEAAXIQEBU_DXGK_DISPLAYMODE_INFO@@@Z
 * Callers:
 *     ?DxgkCddDisable@@YAJIII@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?UpdateDisplayModeInfo@DXGDODPRESENT@@QEAAXIPEAU_D3DKMT_DISPLAYMODE@@@Z
 *     McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall ADAPTER_DISPLAY::SetDisplayModeInfo(
        PERESOURCE **this,
        unsigned int a2,
        const struct _DXGK_DISPLAYMODE_INFO *const a3)
{
  __int64 v4; // rbp
  __int64 v6; // rdx
  __int64 v7; // r8
  PERESOURCE *v8; // rax
  __int64 v9; // rsi
  PERESOURCE *v10; // rcx
  int v11; // eax
  PERESOURCE *v12; // rcx
  int v13; // eax
  DXGDODPRESENT *v14; // rcx
  bool v15; // zf
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // [rsp+20h] [rbp-68h]
  __int64 v19; // [rsp+28h] [rbp-60h]
  __int64 v20; // [rsp+30h] [rbp-58h]
  __int64 v21; // [rsp+38h] [rbp-50h]
  __int64 v22; // [rsp+40h] [rbp-48h]
  __int64 v23; // [rsp+48h] [rbp-40h]
  __int64 v24; // [rsp+50h] [rbp-38h]
  __int64 v25; // [rsp+58h] [rbp-30h]
  int v26; // [rsp+60h] [rbp-28h]
  int v27; // [rsp+68h] [rbp-20h]
  int v28; // [rsp+70h] [rbp-18h]
  int v29; // [rsp+78h] [rbp-10h]

  v4 = a2;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(this[2]) )
  {
    WdLogSingleEntry1(1LL, 5675LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v16,
          v6,
          v7,
          0LL,
          2,
          -1,
          L"IsCoreResourceExclusiveOwner()",
          43,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( (unsigned int)v4 >= *((_DWORD *)this + 24) )
  {
    WdLogSingleEntry1(1LL, 5676LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v17,
          v6,
          v7,
          0LL,
          2,
          -1,
          L"VidPnSourceId < m_NumVidPnSources",
          44,
          0,
          0,
          0,
          0);
      }
    }
  }
  v8 = this[16];
  v9 = 500 * v4;
  *(_OWORD *)&v8[v9 + 126] = *(_OWORD *)a3;
  *(_OWORD *)&v8[v9 + 128] = *((_OWORD *)a3 + 1);
  *(_OWORD *)&v8[v9 + 130] = *((_OWORD *)a3 + 2);
  *(_OWORD *)&v8[v9 + 132] = *((_OWORD *)a3 + 3);
  *(_OWORD *)&v8[v9 + 134] = *((_OWORD *)a3 + 4);
  v10 = this[16];
  v11 = HIDWORD(v10[500 * v4 + 78]);
  if ( ((*((_DWORD *)a3 + 7) - 2) & 0xFFFFFFFD) != 0 )
  {
    HIDWORD(v10[v9 + 79]) = *(_DWORD *)a3 + v11;
    v12 = this[16];
    v13 = *((_DWORD *)a3 + 1) + LODWORD(v12[v9 + 79]);
  }
  else
  {
    HIDWORD(v10[v9 + 79]) = *((_DWORD *)a3 + 1) + v11;
    v12 = this[16];
    v13 = *(_DWORD *)a3 + LODWORD(v12[v9 + 79]);
  }
  LODWORD(v12[v9 + 80]) = v13;
  v14 = (DXGDODPRESENT *)this[56];
  if ( v14 )
  {
    DXGDODPRESENT::UpdateDisplayModeInfo(v14, v4, (struct _D3DKMT_DISPLAYMODE *)&this[16][v9 + 126]);
  }
  v15 = bTracingEnabled == 0;
  HIDWORD(this[16][v9 + 141]) = -1;
  LODWORD(this[16][v9 + 142]) = -1;
  if ( !v15 && (Microsoft_Windows_DxgKrnlEnableBits & 0x4000) != 0 )
  {
    v29 = *((_DWORD *)a3 + 12);
    v28 = *((_DWORD *)a3 + 11);
    v27 = *((_BYTE *)a3 + 36) & 1;
    v26 = *((_DWORD *)a3 + 8);
    LODWORD(v25) = *((_DWORD *)a3 + 7);
    LODWORD(v24) = *((_DWORD *)a3 + 6);
    LODWORD(v23) = *((_DWORD *)a3 + 5);
    LODWORD(v22) = *((_DWORD *)a3 + 4);
    LODWORD(v21) = *((_DWORD *)a3 + 2);
    LODWORD(v20) = *((_DWORD *)a3 + 1);
    LODWORD(v19) = *(_DWORD *)a3;
    LODWORD(v18) = v4;
    McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer(
      *((_BYTE *)a3 + 36) & 1,
      v6,
      v7,
      this,
      v18,
      v19,
      v20,
      v21,
      v22,
      v23,
      v24,
      v25,
      v26,
      v27,
      v28,
      v29);
  }
}
