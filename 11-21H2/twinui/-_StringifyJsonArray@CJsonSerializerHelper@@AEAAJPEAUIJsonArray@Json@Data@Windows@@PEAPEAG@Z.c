/*
 * XREFs of ?_StringifyJsonArray@CJsonSerializerHelper@@AEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x180290930
 * Callers:
 *     ?GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z @ 0x180290648 (-GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180063084 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CJsonSerializerHelper::_StringifyJsonArray(
        CJsonSerializerHelper *this,
        __int64 (__fastcall ***a2)(struct Windows::Data::Json::IJsonArray *, GUID *, __int64 *),
        unsigned __int16 **a3)
{
  __int64 (__fastcall *v5)(struct Windows::Data::Json::IJsonArray *, GUID *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, HSTRING *); // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v12; // rdx
  void *v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v16; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  HSTRING string; // [rsp+50h] [rbp+20h] BYREF
  __int64 v19; // [rsp+58h] [rbp+28h] BYREF

  *a3 = 0LL;
  v19 = 0LL;
  string = 0LL;
  v5 = **a2;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  v6 = v5((struct Windows::Data::Json::IJsonArray *)a2, &GUID_a3219ecb_f0b3_4dcd_beee_19d48cd3ed1e, &v19);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 107LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_10;
  }
  v9 = v19;
  v10 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 56LL);
  WindowsDeleteString(string);
  string = 0LL;
  v6 = v10(v9, &string);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 108LL;
    goto LABEL_9;
  }
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
  v14 = -1LL;
  do
    ++v14;
  while ( StringRawBuffer[v14] );
  v6 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, StringRawBuffer, v14, v16, (void **)a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 109LL;
    goto LABEL_9;
  }
LABEL_10:
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  return v7;
}
