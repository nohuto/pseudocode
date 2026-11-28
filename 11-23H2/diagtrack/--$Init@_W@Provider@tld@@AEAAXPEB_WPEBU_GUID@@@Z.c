/*
 * XREFs of ??$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z @ 0x180213AF8
 * Callers:
 *     ??$make_unique@VProvider@tld@@PEB_WAEBU_GUID@@PEAU3@$0A@@std@@YA?AV?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@0@$$QEAPEB_WAEBU_GUID@@$$QEAPEAU2@@Z @ 0x1802144DC (--$make_unique@VProvider@tld@@PEB_WAEBU_GUID@@PEAU3@$0A@@std@@YA-AV-$unique_ptr@VProvider@tld@@U.c)
 *     ??$make_unique@VProvider@tld@@PEB_W$0A@@std@@YA?AV?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@0@$$QEAPEB_W@Z @ 0x18029DFF4 (--$make_unique@VProvider@tld@@PEB_W$0A@@std@@YA-AV-$unique_ptr@VProvider@tld@@U-$default_delete@.c)
 * Callees:
 *     ??$Begin@_W@?$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXPEB_W@Z @ 0x180213AC8 (--$Begin@_W@-$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXPEB_W@Z.c)
 *     ?AddTrait@?$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXW4ProviderTraitType@2@PEBXI@Z @ 0x18021486C (-AddTrait@-$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXW4ProviderTraitType@2@PEBX.c)
 *     ?InitFail@Provider@tld@@AEAAXJ@Z @ 0x1802149E8 (-InitFail@Provider@tld@@AEAAXJ@Z.c)
 */

void __fastcall tld::Provider::Init<wchar_t>(tld::Provider *this, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  _BYTE *v6; // rsi
  unsigned int v7; // ecx
  _BYTE *v8; // rax
  _BYTE *v9; // rdx
  signed int v10; // edx
  unsigned int v11; // r15d
  HANDLE ProcessHeap; // rax
  _BYTE *v13; // rax
  __int64 v14; // rdx
  _BYTE *v15; // rax
  unsigned int v16; // ecx
  unsigned __int16 *v17; // rbx
  signed int v18; // eax
  _BYTE *v19; // [rsp+20h] [rbp-10h] BYREF
  SIZE_T dwBytes; // [rsp+28h] [rbp-8h]
  ULONGLONG RegHandle; // [rsp+60h] [rbp+30h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v19 = 0LL;
  dwBytes = 0LL;
  RegHandle = (ULONGLONG)&v19;
  tld::ProviderMetadataBuilder<tld::ByteArrayWrapper>::Begin<wchar_t>(&RegHandle);
  if ( a3 )
    tld::ProviderMetadataBuilder<tld::ByteArrayWrapper>::AddTrait(&RegHandle, v5, a3);
  v6 = &`tld::ByteArrayWrapper::operator[]'::`2'::dummy;
  v7 = HIDWORD(dwBytes);
  v8 = &`tld::ByteArrayWrapper::operator[]'::`2'::dummy;
  if ( (_DWORD)dwBytes )
    v8 = v19;
  *v8 = BYTE4(dwBytes);
  if ( (unsigned int)dwBytes <= 1 )
    v9 = &`tld::ByteArrayWrapper::operator[]'::`2'::dummy;
  else
    v9 = v19 + 1;
  *v9 = BYTE1(v7);
  if ( v7 >= 0x8000 )
  {
    v10 = -2147024809;
LABEL_27:
    tld::Provider::InitFail(this, v10);
    return;
  }
  v11 = HIDWORD(dwBytes);
  ProcessHeap = GetProcessHeap();
  v13 = HeapAlloc(ProcessHeap, 0, v11);
  if ( !v13 )
  {
    v10 = -2147024882;
    goto LABEL_27;
  }
  *((_QWORD *)this + 4) = v13;
  v19 = v13;
  dwBytes = v11;
  tld::ProviderMetadataBuilder<tld::ByteArrayWrapper>::Begin<wchar_t>(&RegHandle);
  if ( a3 )
    tld::ProviderMetadataBuilder<tld::ByteArrayWrapper>::AddTrait(&RegHandle, v14, a3);
  v15 = &`tld::ByteArrayWrapper::operator[]'::`2'::dummy;
  v16 = HIDWORD(dwBytes);
  if ( (_DWORD)dwBytes )
    v15 = v19;
  *v15 = BYTE4(dwBytes);
  if ( (unsigned int)dwBytes > 1 )
    v6 = v19 + 1;
  *v6 = BYTE1(v16);
  if ( v16 >= 0x8000 || v11 < HIDWORD(dwBytes) )
  {
    v10 = -2147483636;
    goto LABEL_27;
  }
  v17 = (unsigned __int16 *)*((_QWORD *)this + 4);
  RegHandle = 0LL;
  v18 = EventRegister((LPCGUID)((char *)this + 56), tld::Provider::EnableCallback, this, &RegHandle);
  v10 = v18;
  if ( !v18 )
  {
    EventSetInformation(RegHandle, 2LL, v17, *v17, v19, dwBytes);
    *((_QWORD *)this + 3) = RegHandle;
    return;
  }
  if ( v18 > 0 )
    v10 = (unsigned __int16)v18 | 0x80070000;
  *((_QWORD *)this + 3) = RegHandle;
  if ( v10 < 0 )
    goto LABEL_27;
}
