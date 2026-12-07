/*
 * XREFs of ?RemoveDevice@EndpointCollection@@UEAAJPEAUIEndpointDevice@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Find@?$CAtlList@V?$CComQIPtr@UIEndpointDevice@@$1?_GUID_04dcfacc_3f8f_4642_82f7_326ba5600a61@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIEndpointDevice@@$1?_GUID_04dcfacc_3f8f_4642_82f7_326ba5600a61@@3U__s_GUID@@B@2@@ATL@@QEBAPEAU__POSITION@@PEAUIEndpointDevice@@PEAU3@@Z
 *     ?FreeNode@?$CAtlList@V?$CComQIPtr@UIEndpointDevice@@$1?_GUID_04dcfacc_3f8f_4642_82f7_326ba5600a61@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIEndpointDevice@@$1?_GUID_04dcfacc_3f8f_4642_82f7_326ba5600a61@@3U__s_GUID@@B@2@@ATL@@AEAAXPEAVCNode@12@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EndpointCollection::RemoveDevice(EndpointCollection *this, struct IEndpointDevice *a2)
{
  __int64 v4; // r8
  unsigned int v5; // ebx
  _QWORD *v6; // rax

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v5 = 0;
  if ( a2
    && (v6 = ATL::CAtlList<ATL::CComQIPtr<IEndpointDevice,&__s_GUID const _GUID_04dcfacc_3f8f_4642_82f7_326ba5600a61>,ATL::CComQIPtrElementTraits<IEndpointDevice,&__s_GUID const _GUID_04dcfacc_3f8f_4642_82f7_326ba5600a61>>::Find(
               (_QWORD *)this + 3,
               (__int64)a2,
               v4)) != 0LL )
  {
    if ( v6 == *((_QWORD **)this + 3) )
    {
      *((_QWORD *)this + 3) = *v6;
    }
    else
    {
      *(_QWORD *)v6[1] = *v6;
    }
    if ( v6 == *((_QWORD **)this + 4) )
    {
      *((_QWORD *)this + 4) = v6[1];
    }
    else
    {
      *(_QWORD *)(*v6 + 8LL) = v6[1];
    }
    ATL::CAtlList<ATL::CComQIPtr<IEndpointDevice,&__s_GUID const _GUID_04dcfacc_3f8f_4642_82f7_326ba5600a61>,ATL::CComQIPtrElementTraits<IEndpointDevice,&__s_GUID const _GUID_04dcfacc_3f8f_4642_82f7_326ba5600a61>>::FreeNode(
      (__int64)this + 24,
      v6);
  }
  else
  {
    v5 = -2147024809;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  return v5;
}
