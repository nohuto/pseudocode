/*
 * XREFs of ?CreateNewDevice@CDeviceManager@@AEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 * Callers:
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEAPEAVCD3DDevice@@@?$vector@VDeviceInfo@CDeviceManager@@V?$allocator@VDeviceInfo@CDeviceManager@@@std@@@std@@QEAAPEAVDeviceInfo@CDeviceManager@@QEAV23@AEAPEAVCD3DDevice@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Create@CD3DDevice@@KAJPEAUIDXGIAdapter@@PEAPEAV1@@Z
 *     ?InternalGetAdapter@CDisplayManager@@AEAAJU_LUID@@PEAPEAUIDXGIAdapter1@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ResetTokenThread@CComposition@@QEAAJXZ
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 */

__int64 __fastcall CDeviceManager::CreateNewDevice(CDeviceManager *this, struct _LUID a2, struct CD3DDevice **a3)
{
  signed __int32 Adapter; // eax
  __int64 v6; // rcx
  int v7; // ebx
  signed __int32 v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  struct CD3DDevice *v11; // rcx
  signed __int32 v13; // [rsp+50h] [rbp+18h] BYREF
  struct IDXGIAdapter *v14; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  v14 = 0LL;
  Adapter = CDisplayManager::InternalGetAdapter((_RTL_CRITICAL_SECTION *)this, a2, (struct IDXGIAdapter1 **)&v14);
  v13 = Adapter;
  v7 = Adapter;
  if ( Adapter < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v6, &dword_1803589A0, 2u, Adapter, 0x51u, 0LL);
    TranslateDXGIorD3DErrorInContext(v7, 4, &v13);
    v7 = v13;
  }
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v6, &dword_1802EE308, 2u, v7, 0x15Du, 0LL);
  }
  else
  {
    v8 = CD3DDevice::Create(v14, a3);
    v7 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v9, &dword_1802EE308, 2u, v8, 0x15Fu, 0LL);
    }
    else
    {
      v10 = *((_QWORD *)this + 8);
      if ( v10 == *((_QWORD *)this + 9) )
      {
        std::vector<CDeviceManager::DeviceInfo>::_Emplace_reallocate<CD3DDevice * &>(
          (CD3DDevice ***)this + 7,
          (CD3DDevice **)v10,
          (__int64 *)a3);
      }
      else
      {
        v11 = *a3;
        *(_BYTE *)(v10 + 8) = 0;
        *(_QWORD *)v10 = v11;
        if ( v11 )
        {
          CMILRefCountImpl::AddReference((struct CD3DDevice *)((char *)v11 + 8));
        }
        *((_QWORD *)this + 8) += 16LL;
      }
      CComposition::ResetTokenThread(v11);
    }
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v14);
  return (unsigned int)v7;
}
