/*
 * XREFs of ?CreateFormatConverterPipe@CSubmixImpl@@IEAAJPEAUtWAVEFORMATEX@@_J@Z
 * Callers:
 *     ?ConnectToRightSubmix@CSubmixImpl@@UEAAJPEAUISubmix@@W4SUBMIX_CONNECT_OPTIONS@@@Z
 * Callees:
 *     ?Initialize@CFormatConverterPipe@@QEAAJPEAUIDeviceGraphObjectCache@@PEBUtWAVEFORMATEX@@PEBUFORMAT_CONVERTER_PIPE_DESCRIPTOR@@@Z
 */

__int64 __fastcall CSubmixImpl::CreateFormatConverterPipe(
        CSubmixImpl *this,
        struct tWAVEFORMATEX *a2,
        const WAVEFORMATEX *a3)
{
  int v3; // eax
  struct IUnknown *v5; // rdx
  const WAVEFORMATEX *v7[7]; // [rsp+20h] [rbp-38h] BYREF

  v7[1] = *((const WAVEFORMATEX **)this + 27);
  v7[4] = *((const WAVEFORMATEX **)this + 1);
  v3 = *((_DWORD *)this + 64);
  v7[3] = a3;
  v7[2] = a2;
  v5 = (struct IUnknown *)*((_QWORD *)this + 33);
  LODWORD(v7[0]) = v3;
  return CFormatConverterPipe::Initialize((CPipeInstance **)this + 34, v5, a2, v7);
}
