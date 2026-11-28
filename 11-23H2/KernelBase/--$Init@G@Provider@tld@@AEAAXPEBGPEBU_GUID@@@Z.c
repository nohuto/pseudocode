/*
 * XREFs of ??$Init@G@Provider@tld@@AEAAXPEBGPEBU_GUID@@@Z @ 0x1800BC288
 * Callers:
 *     ?getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ @ 0x1800DE5B8 (-getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ.c)
 * Callees:
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 *     ??$Begin@G@?$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXPEBG@Z @ 0x1800BB9E8 (--$Begin@G@-$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXPEBG@Z.c)
 *     ?AddTrait@?$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXW4ProviderTraitType@2@PEBXI@Z @ 0x1800D2100 (-AddTrait@-$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXW4ProviderTraitType@2@PEBX.c)
 *     ?InitFail@Provider@tld@@AEAAXJ@Z @ 0x1800D7CB8 (-InitFail@Provider@tld@@AEAAXJ@Z.c)
 *     ?RegisterProvider@tld@@YAJPEA_KPEBU_GUID@@PEBEP6AX1KE_K3PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z5@Z @ 0x1800D914C (-RegisterProvider@tld@@YAJPEA_KPEBU_GUID@@PEBEP6AX1KE_K3PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z5@Z.c)
 */

void tld::Provider::Init<unsigned short>()
{
  _BYTE *v0; // rbx
  unsigned int v1; // edx
  _BYTE *v2; // rax
  tld::Provider *v3; // rcx
  int v4; // edx
  unsigned int v5; // edi
  HANDLE ProcessHeap; // rax
  PVOID Heap; // rax
  const unsigned __int8 *v8; // r9
  _BYTE *v9; // rax
  int v10; // eax
  void (*v11)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // [rsp+20h] [rbp-20h]
  void *v12; // [rsp+28h] [rbp-18h]
  _BYTE *v13; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-8h]
  SIZE_T Size; // [rsp+3Ch] [rbp-4h]
  _QWORD *v16; // [rsp+60h] [rbp+20h] BYREF

  `tip2::details::TestInProductionTelemetryDynamic::getProvider'::`2'::instance = 0;
  dword_1803787D4 = 0;
  qword_1803787D8 = 0LL;
  qword_1803787F0 = 0LL;
  v13 = 0LL;
  v14 = 0;
  LODWORD(Size) = 0;
  xmmword_1803787E0 = 0LL;
  v16 = &v13;
  tld::ProviderMetadataBuilder<tld::ByteArrayWrapper>::Begin<unsigned short>((__int64)&v16);
  tld::ProviderMetadataBuilder<tld::ByteArrayWrapper>::AddTrait(&v16);
  v0 = &`tld::ByteArrayWrapper::operator[]'::`2'::dummy;
  v1 = Size;
  v2 = &`tld::ByteArrayWrapper::operator[]'::`2'::dummy;
  if ( v14 )
    v2 = v13;
  *v2 = Size;
  if ( v14 <= 1 )
    v3 = (tld::Provider *)&`tld::ByteArrayWrapper::operator[]'::`2'::dummy;
  else
    v3 = (tld::Provider *)(v13 + 1);
  *(_BYTE *)v3 = BYTE1(v1);
  if ( v1 < 0x8000 )
  {
    v5 = Size;
    ProcessHeap = GetProcessHeap();
    Heap = RtlAllocateHeap(ProcessHeap, 0, v5);
    if ( Heap )
    {
      LODWORD(Size) = 0;
      qword_1803787F0 = Heap;
      v13 = Heap;
      v14 = v5;
      tld::ProviderMetadataBuilder<tld::ByteArrayWrapper>::Begin<unsigned short>((__int64)&v16);
      tld::ProviderMetadataBuilder<tld::ByteArrayWrapper>::AddTrait(&v16);
      v9 = &`tld::ByteArrayWrapper::operator[]'::`2'::dummy;
      v3 = (tld::Provider *)(unsigned int)Size;
      if ( v14 )
        v9 = v13;
      *v9 = Size;
      if ( v14 > 1 )
        v0 = v13 + 1;
      *v0 = BYTE1(v3);
      if ( (unsigned int)v3 >= 0x8000 || v5 < (unsigned int)Size )
      {
        v4 = -2147483636;
      }
      else
      {
        v10 = tld::RegisterProvider(
                (tld *)((char *)&xmmword_1803787E0 + 8),
                &dword_180378808,
                (const struct _GUID *)qword_1803787F0,
                v8,
                v11,
                v12);
        if ( v10 >= 0 )
          return;
        v4 = v10;
      }
    }
    else
    {
      v4 = -2147024882;
    }
  }
  else
  {
    v4 = -2147024809;
  }
  tld::Provider::InitFail(v3, v4);
}
