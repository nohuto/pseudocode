/*
 * XREFs of ?GetValueString@GetPCNameHandler@ContinuumSetting@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D5310
 * Callers:
 *     <none>
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005F654 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180090D18 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?GetComputerShortName@GetPCNameHandler@ContinuumSetting@SystemSettings@@IEAAJPEAGK_N@Z @ 0x1801D4140 (-GetComputerShortName@GetPCNameHandler@ContinuumSetting@SystemSettings@@IEAAJPEAGK_N@Z.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::GetPCNameHandler::GetValueString(
        SystemSettings::ContinuumSetting::GetPCNameHandler *this,
        HSTRING *a2)
{
  const WCHAR *v2; // rbx
  unsigned int ComputerShortName; // edi
  HSTRING v5; // rcx
  HSTRING v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  v2 = (const WCHAR *)((char *)this + 208);
  ComputerShortName = SystemSettings::ContinuumSetting::GetPCNameHandler::GetComputerShortName(
                        this,
                        (unsigned __int16 *)this + 104);
  Windows::Internal::String::_InitializeHelper(&v7, v2);
  v5 = v7;
  v7 = 0LL;
  *a2 = v5;
  Windows::Internal::String::~String(&v7);
  return ComputerShortName;
}
