/*
 * XREFs of ldevLoadImage
 * Callers:
 *     ldevLoadDriver
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@5555@Z
 *     ?ldevLoadImageInternal@@YAPEAU_LDEV@@PEBGHPEAHHH@Z
 *     _tlgKeywordOn
 *     _wcsicmp
 */

struct _LDEV *__fastcall ldevLoadImage(wchar_t *a1, int a2, int *a3, int a4, int a5, const wchar_t **a6)
{
  int v6; // r15d
  struct _LDEV *ImageInternal; // rdi
  const wchar_t **v11; // rbx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // [rsp+60h] [rbp-20h] BYREF
  int v16; // [rsp+64h] [rbp-1Ch] BYREF
  int v17; // [rsp+68h] [rbp-18h] BYREF
  int v18; // [rsp+6Ch] [rbp-14h] BYREF
  const WCHAR *v19; // [rsp+70h] [rbp-10h] BYREF
  __int64 v20; // [rsp+78h] [rbp-8h] BYREF
  __int64 v21; // [rsp+B0h] [rbp+30h] BYREF

  v6 = a5;
  ImageInternal = ldevLoadImageInternal(a1, a2, a3, a4, a5);
  if ( !*a3 )
  {
    v11 = a6;
    if ( wcsicmp(*a6, L"cdd") )
    {
      if ( wcsicmp(*v11, L"rdpudd")
        && (unsigned int)dword_1C0279098 > 5
        && tlgKeywordOn((__int64)&dword_1C0279098, 0x400000000000LL) )
      {
        v17 = *((_DWORD *)v11 + 3);
        v18 = *((_DWORD *)v11 + 2);
        v19 = *v11;
        LODWORD(v21) = v6;
        v15 = a4;
        v16 = a2;
        v20 = 2048LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1C0279098,
          (unsigned __int8 *)dword_1C024E334,
          v13,
          v14,
          (__int64)&v20,
          &v19,
          (__int64)&v18,
          (__int64)&v17,
          (__int64)&v16,
          (__int64)&v15,
          (__int64)&v21);
      }
    }
  }
  return ImageInternal;
}
