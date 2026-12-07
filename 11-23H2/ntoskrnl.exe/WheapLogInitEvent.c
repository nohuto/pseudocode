/*
 * XREFs of WheapLogInitEvent
 * Callers:
 *     WheaInitialize
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset
 *     WheaLogInternalEvent
 */

void WheapLogInitEvent()
{
  PVOID Pool2; // rax
  void *v1; // rdi
  REGHANDLE v2; // rbx
  _WHEA_EVENT_LOG_ENTRY *v3; // rax
  _WHEA_EVENT_LOG_ENTRY *v4; // rbx
  unsigned int Size; // [rsp+30h] [rbp-9h] BYREF
  int Size_4; // [rsp+34h] [rbp-5h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp+7h] BYREF
  int *p_Size_4; // [rsp+50h] [rbp+17h]
  int v9; // [rsp+58h] [rbp+1Fh]
  int v10; // [rsp+5Ch] [rbp+23h]
  unsigned int *p_Size; // [rsp+60h] [rbp+27h]
  int v12; // [rsp+68h] [rbp+2Fh]
  int v13; // [rsp+6Ch] [rbp+33h]
  void *v14; // [rsp+70h] [rbp+37h]
  unsigned int v15; // [rsp+78h] [rbp+3Fh]
  int v16; // [rsp+7Ch] [rbp+43h]

  Size = 1072 * dword_140CF7B1C;
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, (unsigned int)(1072 * dword_140CF7B1C), 'aehW');
  v1 = Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, Size);
    v2 = WheapEtwHandle;
    UserData.Reserved = 0;
    v10 = 0;
    v13 = 0;
    v16 = 0;
    UserData.Ptr = (ULONGLONG)&dword_140CF7B1C;
    p_Size_4 = &Size_4;
    p_Size = &Size;
    v15 = Size;
    UserData.Size = 4;
    Size_4 = 10;
    v9 = 4;
    v12 = 4;
    v14 = v1;
    if ( EtwEventEnabled(WheapEtwHandle, &EVENT_WHEA_INIT_OP) == 1 )
    {
      EtwWrite(v2, &EVENT_WHEA_INIT_OP, 0LL, 4u, &UserData);
    }
    v3 = (_WHEA_EVENT_LOG_ENTRY *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x20uLL, 'aehW');
    v4 = v3;
    if ( v3 )
    {
      v3->Header.Type = WheaEventLogEntryTypeInformational;
      v3->Header.PayloadLength = 0;
      v3->Header.Signature = 1733060695;
      v3->Header.Version = 1;
      v3->Header.Length = 32;
      v3->Header.Id = WheaEventLogEntryIdWheaInit;
      v3->Header.OwnerTag = 1280201291;
      v3->Header.Flags.AsULONG = 2;
      WheaLogInternalEvent(v3);
      ExFreePoolWithTag(v4, 'aehW');
    }
    ExFreePoolWithTag(v1, 'aehW');
  }
}
