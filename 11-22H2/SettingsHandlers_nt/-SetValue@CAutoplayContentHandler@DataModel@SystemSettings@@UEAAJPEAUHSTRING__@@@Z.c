/*
 * XREFs of ?SetValue@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180098B40
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CAutoplayContentHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x1800988B8 (-Initialize@CAutoplayContentHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAutoplayContentHandler::SetValue(
        SystemSettings::DataModel::CAutoplayContentHandler *this,
        HSTRING a2)
{
  __int64 result; // rax
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64, PCWSTR); // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, _QWORD, PCWSTR, _QWORD); // rbx
  PCWSTR v10; // rax

  result = SystemSettings::DataModel::CAutoplayContentHandler::Initialize(this);
  if ( (int)result >= 0 )
  {
    v5 = *((_QWORD *)this + 26);
    v6 = *(__int64 (__fastcall **)(__int64, __int64, PCWSTR))(*(_QWORD *)v5 + 104LL);
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    result = v6(v5, 1LL, StringRawBuffer);
    if ( (int)result >= 0 )
    {
      v8 = *((_QWORD *)this + 26);
      v9 = *(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR, _QWORD))(*(_QWORD *)v8 + 104LL);
      v10 = WindowsGetStringRawBuffer(a2, 0LL);
      return v9(v8, 0LL, v10, 0LL);
    }
  }
  return result;
}
