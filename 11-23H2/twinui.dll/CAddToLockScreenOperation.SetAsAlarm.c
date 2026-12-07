/*
 * XREFs of ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z
 * Callers:
 *     _lambda_0e153ef6b42f99a28055a976238d06b8_::operator()
 * Callees:
 *     ?_AlarmSlotFull@CAddToLockScreenOperation@@AEAAJPEAHPEAPEAG@Z
 *     ?_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z
 *     ?_LockScreenFull@CAddToLockScreenOperation@@AEAAJPEAH@Z
 *     ?_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z
 *     ?_SetConsentShownFlag@CAddToLockScreenOperation@@AEAAJH@Z
 *     ?AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z
 *     ?IsAOAC@@YA_NXZ
 *     ?LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z
 *     ?ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z
 */

__int64 __fastcall CAddToLockScreenOperation::SetAsAlarm(
        CAddToLockScreenOperation *this,
        enum Windows::ApplicationModel::Background::AlarmAccessStatus *a2)
{
  int DisplayName; // ebx
  _DWORD *v5; // rsi
  const wchar_t *v6; // rcx
  CAddToLockScreenOperation *v7; // rcx
  CAddToLockScreenOperation *v8; // rcx
  int v10; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int16 *v12; // [rsp+50h] [rbp-10h] BYREF
  int v13; // [rsp+90h] [rbp+30h] BYREF
  int v14; // [rsp+98h] [rbp+38h] BYREF
  int v15; // [rsp+A0h] [rbp+40h] BYREF
  int v16; // [rsp+A8h] [rbp+48h] BYREF

  *(_DWORD *)a2 = 0;
  DisplayName = AppOnLockScreen(*((const wchar_t **)this + 3), 0x10u, &v13, &v15, (unsigned int *)&v14);
  if ( DisplayName < 0 )
  {
    return (unsigned int)DisplayName;
  }
  if ( v13 )
  {
    v5 = (_DWORD *)((char *)this + 12);
    *((_DWORD *)this + 3) = 2 - (IsAOAC() != 0);
    goto LABEL_17;
  }
  DisplayName = LockScreenConsentAlreadyShown(*((PCWSTR *)this + 3), 1, (unsigned int *)&v13);
  if ( DisplayName < 0 )
  {
    return (unsigned int)DisplayName;
  }
  if ( v13 )
  {
    *((_DWORD *)this + 3) = 3;
    v5 = (_DWORD *)((char *)this + 12);
LABEL_17:
    if ( *v5 )
    {
      *(_DWORD *)a2 = *v5;
      return (unsigned int)CAddToLockScreenOperation::_SetConsentShownFlag(this);
    }
    return (unsigned int)DisplayName;
  }
  v6 = (const wchar_t *)*((_QWORD *)this + 3);
  v13 = 0;
  DisplayName = AppOnLockScreen(v6, 2u, &v16, &v15, (unsigned int *)&v14);
  if ( DisplayName >= 0 )
  {
    if ( v16 || (DisplayName = CAddToLockScreenOperation::_LockScreenFull(this, &v13), DisplayName >= 0) )
    {
      DisplayName = CAddToLockScreenOperation::_AlarmSlotFull(v7, &v14, &v12);
      if ( DisplayName >= 0 )
      {
        DisplayName = CAddToLockScreenOperation::_GetDisplayName(
                        v8,
                        *((unsigned __int16 **)this + 3),
                        (unsigned __int16 **)&pv);
        if ( DisplayName >= 0 )
        {
          DisplayName = ShowAddToLockScreenDialog(
                          *((HWND *)this + 2),
                          (const unsigned __int16 *)pv,
                          v12,
                          v13,
                          1,
                          v14,
                          &v16,
                          &v10);
          if ( DisplayName >= 0 )
          {
            if ( v16 )
            {
              DisplayName = CAddToLockScreenOperation::_SetAsAlarmApp((const unsigned __int16 **)this, v13);
            }
            else
            {
              *((_DWORD *)this + 3) = v10 == 0 ? 3 : 0;
            }
          }
          CoTaskMemFree(pv);
          v5 = (_DWORD *)((char *)this + 12);
          if ( DisplayName >= 0 )
          {
            goto LABEL_17;
          }
        }
      }
    }
  }
  return (unsigned int)DisplayName;
}
