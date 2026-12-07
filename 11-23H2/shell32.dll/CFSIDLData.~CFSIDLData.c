/*
 * XREFs of ??1CFSIDLData@@UEAA@XZ
 * Callers:
 *     ??1CBitBucketData@@EEAA@XZ
 *     ??1CNetFolderDataObj@@EEAA@XZ
 *     ??_GCFSIDLData@@UEAAPEAXI@Z
 *     _CNetFolderDataObj::CNetFolderDataObj_::_1_::dtor$0
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CIDLDataObj@@MEAA@XZ
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 */

void __fastcall CFSIDLData::~CFSIDLData(CFSIDLData *this, void *a2)
{
  wil::details *v3; // rcx

  v3 = (wil::details *)*((_QWORD *)this + 263);
  if ( v3 )
  {
    wil::details::CloseHandle(v3, a2);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)this + 262);
  CIDLDataObj::~CIDLDataObj(this);
}
