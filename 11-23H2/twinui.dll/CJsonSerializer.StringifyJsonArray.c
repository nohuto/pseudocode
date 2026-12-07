/*
 * XREFs of ?StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z
 * Callers:
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z
 *     ?SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z
 *     ?SerializeLocalWeightInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@NPEAPEAG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0z_EventWriteTransfer
 */

__int64 __fastcall CJsonSerializer::StringifyJsonArray(
        CJsonSerializer *this,
        __int64 (__fastcall ***a2)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **),
        char **a3)
{
  __int64 (__fastcall **v4)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **); // rax
  __int64 (__fastcall *v6)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **); // rbx
  int v7; // ebx
  CJsonSerializer *v8; // rbx
  __int64 (__fastcall *v9)(CJsonSerializer *, HSTRING *); // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  __int64 v15; // [rsp+20h] [rbp-28h]
  CJsonSerializer *v16; // [rsp+50h] [rbp+8h] BYREF
  HSTRING string; // [rsp+58h] [rbp+10h] BYREF

  v16 = this;
  *a3 = 0LL;
  v4 = *a2;
  v16 = 0LL;
  v6 = *v4;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  v7 = v6((struct Windows::Data::Json::IJsonArray *)a2, &GUID_a3219ecb_f0b3_4dcd_beee_19d48cd3ed1e, &v16);
  if ( v7 >= 0 )
  {
    v8 = v16;
    v9 = *(__int64 (__fastcall **)(CJsonSerializer *, HSTRING *))(*(_QWORD *)v16 + 56LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v7 = v9(v8, &string);
    if ( v7 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( StringRawBuffer[v13] );
      v7 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, StringRawBuffer, v13, v15, a3);
      if ( v7 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McTemplateU0z_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &ConnectedSearch_LogLayoutJSONPayload,
          (const wchar_t *)*a3);
      }
    }
    WindowsDeleteString(string);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  return (unsigned int)v7;
}
