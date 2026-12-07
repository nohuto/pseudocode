/*
 * XREFs of NtUserThunkedMenuItemInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxInsertMenuItem
 *     xxxSetMenuItemInfo
 */

__int64 __fastcall NtUserThunkedMenuItemInfo(__int64 a1, unsigned int a2, int a3, int a4, ULONG64 a5, ULONG64 a6)
{
  _OWORD *v10; // rcx
  ULONG64 v11; // rdx
  int v12; // ebx
  int v13; // ecx
  WCHAR *v14; // rdx
  ULONG64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rdi
  bool v18; // zf
  __int64 v19; // rcx
  int inserted; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 *v29[2]; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+40h] [rbp-98h]
  int v31; // [rsp+48h] [rbp-90h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-88h] BYREF
  __int128 v33; // [rsp+68h] [rbp-70h] BYREF
  __int64 v34; // [rsp+78h] [rbp-60h]
  _OWORD v35[5]; // [rsp+80h] [rbp-58h] BYREF

  memset_0(v35, 0, sizeof(v35));
  DestinationString = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  EnterCrit(0LL, 0LL);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v29);
  v10 = (_OWORD *)a5;
  if ( a5 >= MmUserProbeAddress )
  {
    v10 = (_OWORD *)MmUserProbeAddress;
  }
  v35[0] = *v10;
  v35[1] = v10[1];
  v35[2] = v10[2];
  v35[3] = v10[3];
  v35[4] = v10[4];
  v11 = a6;
  v12 = 0;
  if ( a6 )
  {
    if ( a6 >= MmUserProbeAddress )
    {
      v11 = MmUserProbeAddress;
    }
    v13 = *(_DWORD *)v11;
    v31 = v13;
    *(_DWORD *)&DestinationString.Length = v13;
    v14 = *(WCHAR **)(v11 + 8);
    DestinationString.Buffer = v14;
    if ( ((unsigned __int8)v14 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v15 = (ULONG64)v14 + (unsigned __int16)v13 + 2;
    if ( v15 <= (unsigned __int64)v14 || v15 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( (unsigned __int16)v13 > HIWORD(v31) || (v13 & 1) != 0 )
    {
      if ( (v13 & 1) != 0 )
      {
        v31 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4818);
      }
      ExRaiseAccessViolation();
    }
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, 0LL);
  }
  if ( (BYTE4(v35[0]) & 1) == 0 || (HIDWORD(v35[0]) & 0xFFFFEF74) == 0 )
  {
    v16 = ValidateHmenu(a1);
    v30 = 0LL;
    if ( !a4 )
    {
      SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v29, v16);
      if ( SmartObjStackRef<tagMENU>::operator==((__int64)v29) )
      {
        goto LABEL_34;
      }
      v18 = (*(_DWORD *)(*(_QWORD *)(*v29[0] + 40) + 40LL) & 0x40) == 0;
      goto LABEL_28;
    }
    v17 = v16;
    if ( v16 != *v29[0] )
    {
      if ( v29[0] != (__int64 *)gSmartObjNullRef && !--*((_DWORD *)v29[0] + 2) )
      {
        if ( *((_BYTE *)v29[0] + 12) )
        {
          Win32FreeToPagedLookasideList((__int64)gpStackRefLookAside, (__int64)v29[0]);
        }
      }
      if ( v17 )
      {
        v29[0] = *(__int64 **)(v17 + 152);
        ++*((_DWORD *)v29[0] + 2);
      }
      else
      {
        v29[0] = (__int64 *)gSmartObjNullRef;
      }
    }
    if ( (v30 || *v29[0]) && (*(_DWORD *)(*(_QWORD *)(*v29[0] + 40) + 40LL) & 0x40) == 0 )
    {
      v18 = (*(_DWORD *)(*(_QWORD *)(*v29[0] + 40) + 40LL) & 0x200) == 0;
LABEL_28:
      if ( v18 )
      {
        v19 = v30;
        if ( !v30 )
        {
          v19 = *v29[0];
        }
        ThreadLock(v19, (__int64)&v33);
        if ( a4 )
        {
          inserted = xxxInsertMenuItem((__int64)v29, a2, a3, (__int64)v35, &DestinationString.Length);
        }
        else
        {
          inserted = xxxSetMenuItemInfo(v29, a2, a3, (__int64)v35, &DestinationString.Length);
        }
        v12 = inserted;
        ThreadUnlock1(v22, v21, v23);
      }
    }
  }
LABEL_34:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v29);
  UserSessionSwitchLeaveCrit(v25, v24, v26, v27);
  return v12;
}
