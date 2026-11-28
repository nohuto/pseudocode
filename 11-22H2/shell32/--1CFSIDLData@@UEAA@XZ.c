/*
 * XREFs of ??1CFSIDLData@@UEAA@XZ @ 0x180354F30
 * Callers:
 *     ??_GCFSIDLData@@UEAAPEAXI@Z @ 0x180354FD0 (--_GCFSIDLData@@UEAAPEAXI@Z.c)
 *     ??1CBitBucketData@@EEAA@XZ @ 0x18040C1B0 (--1CBitBucketData@@EEAA@XZ.c)
 *     _CNetFolderDataObj::CNetFolderDataObj_::_1_::dtor$0 @ 0x180576392 (_CNetFolderDataObj--CNetFolderDataObj_--_1_--dtor$0.c)
 *     ??1CNetFolderDataObj@@EEAA@XZ @ 0x1805763A4 (--1CNetFolderDataObj@@EEAA@XZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800DB420 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall CFSIDLData::~CFSIDLData(CFSIDLData *this, void *a2)
{
  wil::details *v3; // rcx

  v3 = (wil::details *)*((_QWORD *)this + 263);
  if ( v3 )
    wil::details::CloseHandle(v3, a2);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)this + 262);
  CIDLDataObj::~CIDLDataObj(this);
}
