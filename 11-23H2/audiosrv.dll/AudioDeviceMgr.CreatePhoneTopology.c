/*
 * XREFs of ?CreatePhoneTopology@AudioDeviceMgr@@AEAAJPEAUIMMDevice@@PEAH@Z
 * Callers:
 *     ?AddEndpointDevice@AudioDeviceMgr@@AEAAJPEAUIMMDevice@@PEAPEAUIEndpointDevice@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?CreateInstance@PhoneTopology@@SAJPEAUIMMDevice@@PEAUIEndpointCollection@@1PEAPEAUIPhoneTopology@@@Z
 *     ?Release@?$CComPtrBase@UIPhoneTopology@@@ATL@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AudioDeviceMgr::CreatePhoneTopology(
        AudioDeviceMgr *this,
        struct IMMDevice *a2,
        struct IEndpointCollection *a3)
{
  unsigned int v5; // edi
  BOOL v6; // esi
  struct IUnknown *v7; // rbx
  struct IUnknown *v9; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  v9 = 0LL;
  v6 = 0;
  if ( a2 )
  {
    if ( a3 )
    {
      PhoneTopology::CreateInstance(a2, (struct IEndpointCollection *)a2, a3, (struct IPhoneTopology **)&v9);
      v7 = v9;
      if ( v9 )
      {
        v6 = *((_QWORD *)this + 9) == 0LL;
        ATL::CComPtrBase<IPhoneTopology>::Release((_QWORD *)this + 9);
        if ( *((struct IUnknown **)this + 9) != v7 )
        {
          ATL::AtlComPtrAssign((struct IUnknown **)this + 9, v7);
        }
      }
      *(_DWORD *)a3 = v6;
    }
    else
    {
      v5 = -2147467261;
    }
  }
  else
  {
    v5 = -2147024809;
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v9);
  return v5;
}
