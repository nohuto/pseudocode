/*
 * XREFs of ??$Init@G@Provider@tld@@AEAAXPEBGPEBU_GUID@@@Z @ 0x18011E2AC
 * Callers:
 *     ?getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ @ 0x180125830 (-getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ.c)
 * Callees:
 *     ??$Begin@G@?$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXPEBG@Z @ 0x18011E284 (--$Begin@G@-$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXPEBG@Z.c)
 *     ??$PushBackAsUtf8@VByteArrayWrapper@tld@@@tld@@YAXAEAVByteArrayWrapper@0@PEBG@Z @ 0x18011E424 (--$PushBackAsUtf8@VByteArrayWrapper@tld@@@tld@@YAXAEAVByteArrayWrapper@0@PEBG@Z.c)
 *     ?AddTrait@?$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXW4ProviderTraitType@2@PEBXI@Z @ 0x18011E590 (-AddTrait@-$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXW4ProviderTraitType@2@PEBX.c)
 *     ?InitFail@Provider@tld@@AEAAXJ@Z @ 0x18011E640 (-InitFail@Provider@tld@@AEAAXJ@Z.c)
 *     ?RegisterProvider@tld@@YAJPEA_KPEBU_GUID@@PEBEP6AX1KE_K3PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z5@Z @ 0x180174ACC (-RegisterProvider@tld@@YAJPEA_KPEBU_GUID@@PEBEP6AX1KE_K3PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z5@Z.c)
 */

void tld::Provider::Init<unsigned short>()
{
  _BYTE *v0; // rbx
  unsigned int v1; // edx
  _BYTE *v2; // rax
  tld::Provider *v3; // rcx
  int v4; // edx
  unsigned int v5; // edi
  PVOID Heap; // rax
  const unsigned __int8 *v7; // r9
  _BYTE *v8; // rax
  int v9; // eax
  void (*v10)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // [rsp+20h] [rbp-20h]
  void *v11; // [rsp+28h] [rbp-18h]
  _BYTE *v12; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-8h]
  SIZE_T Size; // [rsp+3Ch] [rbp-4h]
  _QWORD *v15; // [rsp+60h] [rbp+20h] BYREF

  `tip2::details::TestInProductionTelemetryDynamic::getProvider'::`2'::instance = 0;
  dword_1803B3654 = 0;
  qword_1803B3658 = 0LL;
  qword_1803B3670 = 0LL;
  v12 = 0LL;
  v13 = 0;
  xmmword_1803B3660 = 0LL;
  v15 = &v12;
  LODWORD(Size) = 2;
  tld::PushBackAsUtf8<tld::ByteArrayWrapper>(&v12);
  tld::ProviderMetadataBuilder<tld::ByteArrayWrapper>::AddTrait(&v15);
  v0 = &`tld::ByteArrayWrapper::operator[]'::`2'::dummy;
  v1 = Size;
  v2 = &`tld::ByteArrayWrapper::operator[]'::`2'::dummy;
  if ( v13 )
    v2 = v12;
  *v2 = Size;
  if ( v13 <= 1 )
    v3 = (tld::Provider *)&`tld::ByteArrayWrapper::operator[]'::`2'::dummy;
  else
    v3 = (tld::Provider *)(v12 + 1);
  *(_BYTE *)v3 = BYTE1(v1);
  if ( v1 < 0x8000 )
  {
    v5 = Size;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
    if ( Heap )
    {
      LODWORD(Size) = 0;
      qword_1803B3670 = Heap;
      v12 = Heap;
      v13 = v5;
      tld::ProviderMetadataBuilder<tld::ByteArrayWrapper>::Begin<unsigned short>((__int64)&v15);
      tld::ProviderMetadataBuilder<tld::ByteArrayWrapper>::AddTrait(&v15);
      v8 = &`tld::ByteArrayWrapper::operator[]'::`2'::dummy;
      v3 = (tld::Provider *)(unsigned int)Size;
      if ( v13 )
        v8 = v12;
      *v8 = Size;
      if ( v13 > 1 )
        v0 = v12 + 1;
      *v0 = BYTE1(v3);
      if ( (unsigned int)v3 >= 0x8000 || v5 < (unsigned int)Size )
      {
        v4 = -2147483636;
      }
      else
      {
        v9 = tld::RegisterProvider(
               (tld *)((char *)&xmmword_1803B3660 + 8),
               &dword_1803B3688,
               (const struct _GUID *)qword_1803B3670,
               v7,
               v10,
               v11);
        if ( v9 >= 0 )
          return;
        v4 = v9;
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
