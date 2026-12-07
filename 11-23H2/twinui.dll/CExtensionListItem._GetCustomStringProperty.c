/*
 * XREFs of ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z
 * Callers:
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??1OutRef@RoVariant@@QEAA@XZ
 *     ??1RoVariant@@QEAA@XZ
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CExtensionListItem::_GetCustomStringProperty(
        CExtensionListItem *this,
        const unsigned __int16 *a2,
        char **a3)
{
  __int64 v4; // rsi
  __int64 (__fastcall *v6)(__int64, __int64 *); // rdi
  __int64 *v7; // rbx
  int v8; // ebx
  __int64 v9; // rax
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  __int64 v15; // [rsp+20h] [rbp-49h]
  HSTRING string; // [rsp+30h] [rbp-39h] BYREF
  __int64 v17; // [rsp+38h] [rbp-31h] BYREF
  __int64 *v18; // [rsp+40h] [rbp-29h] BYREF
  __int64 v19; // [rsp+48h] [rbp-21h] BYREF
  int v20; // [rsp+50h] [rbp-19h]
  __int64 v21; // [rsp+58h] [rbp-11h] BYREF
  int v22; // [rsp+60h] [rbp-9h]
  _QWORD v23[4]; // [rsp+68h] [rbp-1h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 4);
  v18 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 128LL);
  v7 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v18,
                     &string);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
  v8 = v6(v4, v7);
  if ( v8 >= 0 )
  {
    v19 = 0LL;
    v20 = 0;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v23, a2);
    v9 = *v18;
    string = (HSTRING)&v19;
    v17 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v9 + 48))(v18, v23[0], &v17);
    RoVariant::OutRef::~OutRef((struct IInspectable **)&string);
    if ( v8 >= 0 )
    {
      v21 = v19;
      v22 = v20;
      string = 0LL;
      v8 = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v21, &string);
      if ( v8 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v13 = -1LL;
        do
        {
          ++v13;
        }
        while ( StringRawBuffer[v13] );
        v8 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, StringRawBuffer, v13, v15, a3);
      }
      if ( string )
      {
        WindowsDeleteString(string);
      }
    }
    RoVariant::~RoVariant((RoVariant *)&v19);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return (unsigned int)v8;
}
