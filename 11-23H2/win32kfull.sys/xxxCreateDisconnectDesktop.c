/*
 * XREFs of ?xxxCreateDisconnectDesktop@@YAHPEAUHWINSTA__@@PEAUtagWINDOWSTATION@@@Z
 * Callers:
 *     xxxCreateDesktopEx
 * Callees:
 *     ?ClearClipRgnOrMaxClip@tagWND@@QEAAXXZ
 *     ?SetDisconnectDesktopSecurity@@YAJPEAUHDESK__@@@Z
 *     _CloseDesktop
 *     xxxCreateDesktopEx
 */

__int64 __fastcall xxxCreateDisconnectDesktop(HWINSTA a1, struct tagWINDOWSTATION *a2, __int64 a3, __int64 a4)
{
  __int64 EmptyRgnPublic; // rbx
  NTSTATUS v7; // eax
  NTSTATUS v8; // ebx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v11[2]; // [rsp+50h] [rbp-30h] BYREF
  HWINSTA v12; // [rsp+58h] [rbp-28h]
  UNICODE_STRING *p_DestinationString; // [rsp+60h] [rbp-20h]
  int v14; // [rsp+68h] [rbp-18h]
  int v15; // [rsp+6Ch] [rbp-14h]
  __int128 v16; // [rsp+70h] [rbp-10h]
  HANDLE Handle; // [rsp+B0h] [rbp+30h] BYREF
  PVOID Object; // [rsp+B8h] [rbp+38h] BYREF

  v11[1] = 0;
  v15 = 0;
  Handle = 0LL;
  DestinationString = 0LL;
  EmptyRgnPublic = CreateEmptyRgnPublic(a1, a2, a3, a4);
  if ( EmptyRgnPublic )
  {
    RtlInitUnicodeString(&DestinationString, L"Disconnect");
    v12 = a1;
    p_DestinationString = &DestinationString;
    v11[0] = 48;
    v14 = 192;
    v16 = 0LL;
    if ( (int)xxxCreateDesktopEx((unsigned int)v11, 0, 0x2000000, 0, (__int64)&Handle, 1) < 0 )
    {
      GreDeleteObject(EmptyRgnPublic);
    }
    else if ( (int)SetDisconnectDesktopSecurity((HDESK)Handle) < 0
           || (Object = 0LL,
               v7 = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)ExDesktopObjectType, 1, &Object, 0LL),
               gspdeskDisconnect = Object,
               v7 < 0) )
    {
      GreDeleteObject(EmptyRgnPublic);
      CloseDesktop((__int64)Handle, 1);
      gspdeskDisconnect = 0LL;
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Object + 1) + 24LL) + 40LL) + 168LL) = EmptyRgnPublic;
      KeAttachProcess(gpepCSRSS);
      v8 = ObOpenObjectByPointer(gspdeskDisconnect, 0x200u, 0LL, 0x1F0003u, 0LL, 0, &ghDisconnectDesk);
      if ( v8 >= 0 )
      {
        v8 = ObOpenObjectByPointer(a2, 0, 0LL, 0x1F0003u, 0LL, 0, &ghDisconnectWinSta);
      }
      KeDetachProcess();
      if ( v8 >= 0 )
      {
        return 1LL;
      }
      tagWND::ClearClipRgnOrMaxClip(*(tagWND **)(*((_QWORD *)gspdeskDisconnect + 1) + 24LL));
      if ( ghDisconnectDesk )
      {
        ObCloseHandle(ghDisconnectDesk, 0);
        ghDisconnectDesk = 0LL;
      }
      CloseDesktop((__int64)Handle, 1);
    }
  }
  return 0LL;
}
