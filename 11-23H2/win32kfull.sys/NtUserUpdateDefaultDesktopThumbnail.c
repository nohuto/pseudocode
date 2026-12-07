/*
 * XREFs of NtUserUpdateDefaultDesktopThumbnail
 * Callers:
 *     <none>
 * Callees:
 *     _IsTopLevelWindow
 *     DwmAsyncUpdateDefaultDesktopThumbnail
 *     UserSetLastStatus
 */

__int64 __fastcall NtUserUpdateDefaultDesktopThumbnail(__int64 a1, __int128 *a2, __int128 *a3, char a4, int a5)
{
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  NTSTATUS updated; // eax
  void *v15; // rax
  __int128 v17; // [rsp+38h] [rbp-30h] BYREF
  __int128 v18; // [rsp+48h] [rbp-20h] BYREF

  EnterCrit(0LL, 0LL);
  if ( a1 )
  {
    v13 = ValidateHwnd(a1);
    if ( !v13 )
    {
      goto LABEL_20;
    }
  }
  else
  {
    v13 = 0LL;
  }
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    a2 = (__int128 *)MmUserProbeAddress;
  }
  v18 = *a2;
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    a3 = (__int128 *)MmUserProbeAddress;
  }
  v17 = *a3;
  if ( !v13 || IsTopLevelWindow(v13) && (unsigned int)IsWindowDesktopComposed(v12) )
  {
    v11 = grpdeskIODefault;
    v12 = gptiCurrent;
    if ( *(_QWORD *)(gptiCurrent + 464LL) == grpdeskIODefault && (!v13 || *(_QWORD *)(v13 + 24) == grpdeskIODefault) )
    {
      v15 = (void *)ReferenceDwmApiPort(gptiCurrent);
      updated = DwmAsyncUpdateDefaultDesktopThumbnail(v15, a1, &v18, &v17, a4, a5);
    }
    else
    {
      updated = STATUS_ACCESS_DENIED;
    }
  }
  else
  {
    updated = STATUS_INVALID_HANDLE;
  }
  LODWORD(v13) = updated >= 0;
  if ( updated < 0 )
  {
    LODWORD(v13) = 0;
    UserSetLastStatus(updated, 1);
  }
LABEL_20:
  UserSessionSwitchLeaveCrit(v12, v11, v9, v10);
  return (int)v13;
}
