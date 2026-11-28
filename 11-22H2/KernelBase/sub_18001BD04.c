/*
 * XREFs of sub_18001BD04 @ 0x18001BD04
 * Callers:
 *     sub_18001B980 @ 0x18001B980 (sub_18001B980.c)
 * Callees:
 *     sub_18000AF88 @ 0x18000AF88 (sub_18000AF88.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800B6CD4 @ 0x1800B6CD4 (sub_1800B6CD4.c)
 *     sub_1800FD3C0 @ 0x1800FD3C0 (sub_1800FD3C0.c)
 */

__int64 __fastcall sub_18001BD04(HANDLE TokenHandle, _APPCONTAINER_SID_TYPE *a2, __int64 a3, void *a4)
{
  HANDLE v6; // rbx
  NTSTATUS v7; // eax
  signed int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  HANDLE hObject; // [rsp+30h] [rbp-39h] BYREF
  int TokenInformation; // [rsp+38h] [rbp-31h] BYREF
  ULONG ReturnLength; // [rsp+3Ch] [rbp-2Dh] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType[4]; // [rsp+40h] [rbp-29h] BYREF
  PSID AppContainerSid[10]; // [rsp+50h] [rbp-19h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  hObject = 0LL;
  v6 = TokenHandle;
  if ( !TokenHandle )
  {
    v9 = sub_18000AF88(&hObject);
    v10 = v9;
    if ( v9 < 0 )
    {
      sub_180015C60((int)retaddr, 115, (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp", v9);
LABEL_20:
      sub_1800B6CD4(&hObject);
      return v10;
    }
    v6 = hObject;
  }
  v7 = NtQueryInformationToken(v6, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength);
  if ( v7 < 0 )
  {
    v11 = 124LL;
LABEL_19:
    v10 = sub_1800FD3C0(retaddr, v11, "onecore\\base\\appmodel\\common\\sidhelper.cpp", (unsigned int)v7);
    goto LABEL_20;
  }
  if ( !TokenInformation )
  {
    *a2 = NotAppContainerSidType;
    goto LABEL_8;
  }
  v7 = NtQueryInformationToken(v6, TokenAppContainerSid, AppContainerSid, 0x4Cu, &ReturnLength);
  if ( v7 < 0 )
  {
    v11 = 133LL;
    goto LABEL_19;
  }
  v7 = RtlGetAppContainerSidType(AppContainerSid[0], AppContainerSidType);
  if ( v7 < 0 )
  {
    v11 = 138LL;
    goto LABEL_19;
  }
  v7 = RtlCopySid(0x44u, a4, AppContainerSid[0]);
  if ( v7 < 0 )
  {
    v11 = 146LL;
    goto LABEL_19;
  }
  *a2 = AppContainerSidType[0];
LABEL_8:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return 0LL;
}
