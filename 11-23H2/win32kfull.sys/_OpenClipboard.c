/*
 * XREFs of _OpenClipboard
 * Callers:
 *     NtUserOpenClipboard
 *     xxxSnapWindow
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     _tlgKeywordOn
 *     UserSetLastError
 */

__int64 __fastcall OpenClipboard(__int64 a1, int *a2)
{
  int v2; // ebx
  struct tagWINDOWSTATION *v5; // rax
  struct tagWINDOWSTATION *v6; // rdi
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  _QWORD v15[5]; // [rsp+30h] [rbp-28h] BYREF
  int v16; // [rsp+60h] [rbp+8h] BYREF
  const unsigned __int16 *v17; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  if ( a2 )
  {
    *a2 = 0;
  }
  if ( a1 && *(char *)(*(_QWORD *)(a1 + 40) + 19LL) < 0 )
  {
    UserSetLastError(87);
  }
  else
  {
    v5 = CheckClipboardAccess();
    v6 = v5;
    if ( v5 )
    {
      v7 = (_QWORD *)((char *)v5 + 96);
      v8 = *((_QWORD *)v5 + 10);
      if ( a1 == *v7 )
      {
        if ( gptiCurrent == v8 )
        {
          return 1LL;
        }
LABEL_8:
        v15[0] = v7;
        v15[1] = a1;
        HMAssignmentLock((__int64)v15, 0LL);
        *((_QWORD *)v6 + 10) = gptiCurrent;
        if ( a2 )
        {
          v9 = *((_QWORD *)v6 + 14);
          v10 = gptiCurrent + 432LL;
          if ( !v9 || *(_QWORD *)v10 != *(_QWORD *)(*(_QWORD *)(v9 + 16) + 432LL) )
          {
            v2 = 1;
          }
          *a2 = v2;
          *(_DWORD *)(*(_QWORD *)v10 + 712LL) = *((_DWORD *)v6 + 35);
        }
        return 1LL;
      }
      if ( !v8 )
      {
        goto LABEL_8;
      }
      UserSetLastError(5);
      if ( (unsigned int)dword_1C035A1B8 > 5 && tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
      {
        v14 = *(_QWORD *)(*((_QWORD *)v6 + 10) + 432LL);
        v17 = (const unsigned __int16 *)(v14 + 1008);
        v16 = *(_DWORD *)(v14 + 56);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
          v14,
          byte_1C032184F,
          v12,
          v13,
          (__int64)&v16,
          &v17);
      }
    }
  }
  return 0LL;
}
