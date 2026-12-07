/*
 * XREFs of ?Reset@BLTQUEUE@@QEAAXE@Z
 * Callers:
 *     ?DxgkCheckPairedRenderAdapterForStopCallBack@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?RemoveVidPnOwnership@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?Reset@ADAPTER_DISPLAY@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEAD@Z
 *     ?DestroyStagingBuffer@BLTQUEUE@@QEAAXXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IssueCommand@BLTQUEUE@@AEAAJXZ
 *     __security_check_cookie
 */

void __fastcall BLTQUEUE::Reset(BLTQUEUE *this, char a2)
{
  __int64 v4; // r9
  __int64 v5; // rdx
  char *v6; // rdx
  _BYTE v7[8]; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE v8[64]; // [rsp+38h] [rbp-B0h] BYREF
  _BYTE v9[88]; // [rsp+78h] [rbp-70h] BYREF

  if ( *((_QWORD *)this + 76) )
  {
    *((_BYTE *)this + 569) = 1;
    BLTQUEUE::IssueCommand(this);
    v5 = *((_QWORD *)this + 45);
    if ( v5 )
    {
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v7, v5, 0, v4, 0);
      if ( !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 45) + 16LL) + 16LL)) )
      {
        COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v7, v6);
      }
      BLTQUEUE::DestroyStagingBuffer(this);
      *((_QWORD *)this + 45) = 0LL;
      COREACCESS::~COREACCESS((COREACCESS *)v9);
      COREACCESS::~COREACCESS((COREACCESS *)v8);
    }
    if ( !a2 )
    {
      *((_DWORD *)this + 239) = 0;
    }
  }
}
