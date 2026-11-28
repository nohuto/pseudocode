/*
 * XREFs of ?GetValue@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18008BA80
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180089FCC (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationDescription::GetValue(
        SystemSettings::DataModel::CActivationDescription *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  HSTRING v3; // rbx
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  unsigned int v7; // edi
  struct SystemSettings::DataModel::CActivationStateSingleton *v8; // rsi
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v10; // rcx
  unsigned int v11; // r8d
  int v12; // ecx
  const WCHAR *v13; // rax
  HSTRING *v14; // r8
  int ResourceStringById; // eax
  int v16; // eax
  HSTRING string; // [rsp+30h] [rbp-28h] BYREF
  DWORD dwindex; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0LL;
  string = 0LL;
  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  v7 = 0;
  v8 = Current;
  if ( Current )
  {
    if ( !*((_BYTE *)Current + 82) && *((_QWORD *)Current + 7) )
      CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)Current + 7, &dwindex);
    if ( *((int *)v8 + 50) >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"UriLink", -1, 0) == 2 )
      {
        v10 = (const WCHAR *)*((_QWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 239);
        if ( !v10 )
        {
          v7 = -2147467259;
          v12 = -2147467259;
LABEL_15:
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
          goto LABEL_16;
        }
      }
      else
      {
        v13 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v13, -1, L"LinkText", -1, 0) != 2 )
          goto LABEL_16;
        WindowsDeleteString(0LL);
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Language_IME_LearnMoreHyperlinkDescription",
                               &string,
                               v14);
        v7 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ResourceStringById);
          v3 = string;
          goto LABEL_16;
        }
        v3 = string;
        v10 = WindowsGetStringRawBuffer(string, 0LL);
      }
      v16 = SystemSettings::DataModel::PropValueHelper::CreateString(v10, a3, v11);
      v7 = v16;
      if ( v16 < 0 )
      {
        v12 = v16;
        goto LABEL_15;
      }
    }
  }
LABEL_16:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  LeaveCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  WindowsDeleteString(v3);
  return v7;
}
