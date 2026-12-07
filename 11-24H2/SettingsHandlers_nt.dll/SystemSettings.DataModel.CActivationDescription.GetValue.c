/*
 * XREFs of ?GetValue@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::CActivationDescription::GetValue(
        SystemSettings::DataModel::CActivationDescription *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HSTRING v3; // rbx
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  unsigned int v7; // edi
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *StringRawBuffer; // rcx
  int v11; // ecx
  HSTRING *v12; // r8
  int ResourceStringById; // eax
  int v14; // eax
  _RTL_CRITICAL_SECTION *v16; // [rsp+20h] [rbp-18h] BYREF
  HSTRING string; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0LL;
  string = 0LL;
  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  v16 = &SystemSettings::DataModel::g_licensingDataLock;
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  v7 = 0;
  if ( Current && (int)SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)Current + 40) >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035B210, v8) )
    {
      StringRawBuffer = (const unsigned __int16 *)*((_QWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent()
                                                  + 247);
      if ( !StringRawBuffer )
      {
        v7 = -2147467259;
        v11 = -2147467259;
LABEL_12:
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
        goto LABEL_13;
      }
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035B220, v9) )
      {
        goto LABEL_13;
      }
      WindowsDeleteString(0LL);
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Language_IME_LearnMoreHyperlinkDescription",
                             &string,
                             v12);
      v7 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ResourceStringById);
        v3 = string;
        goto LABEL_13;
      }
      v3 = string;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    }
    v14 = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3);
    v7 = v14;
    if ( v14 < 0 )
    {
      v11 = v14;
      goto LABEL_12;
    }
  }
LABEL_13:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
  WindowsDeleteString(v3);
  return v7;
}
