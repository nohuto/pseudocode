/*
 * XREFs of ?SetTimer@CDateTimeStatusSetting@DataModel@SystemSettings@@AEAAXU_SYSTEMTIME@@@Z @ 0x1800DB09C
 * Callers:
 *     ?GetNamedValue@CDateTimeStatusSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D9B10 (-GetNamedValue@CDateTimeStatusSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInsp.c)
 *     ?get_Description@CDateTimeStatusSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800DCA60 (-get_Description@CDateTimeStatusSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CDateTimeStatusSetting::SetTimer(PVOID pv, struct _SYSTEMTIME *a2)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  __int64 v5; // rdx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_QWORD *)pv + 30) )
  {
    ThreadpoolTimer = CreateThreadpoolTimer(
                        SystemSettings::DataModel::CDateTimeStatusSetting::s_TimeDateEvalCallback,
                        pv,
                        0LL);
    *((_QWORD *)pv + 30) = ThreadpoolTimer;
    if ( ThreadpoolTimer )
    {
      v5 = 10000000LL * a2->wSecond - 600000000;
      pftDueTime.dwLowDateTime = 10000000 * a2->wSecond - 600000000;
      pftDueTime.dwHighDateTime = HIDWORD(v5);
      SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, 0, 0);
    }
  }
}
