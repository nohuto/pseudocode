/*
 * XREFs of AlpcpFormatConnectionRequest
 * Callers:
 *     AlpcpProcessConnectionRequest
 *     NtSecureConnectPort
 * Callees:
 *     AlpcpAllocateMessage
 *     AlpcpCaptureAttributes
 *     AlpcpMapLegacyPortView
 *     AlpcpReferenceBlob
 *     AlpcpSetupMessageDataForDeferredCopy
 *     AlpcpUnlockMessage
 *     AlpcpValidateConnectionMessage
 */

__int64 __fastcall AlpcpFormatConnectionRequest(
        ULONG_PTR *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 *a5,
        unsigned __int64 a6,
        __int64 a7,
        ULONG_PTR *a8,
        char a9,
        char a10)
{
  char v10; // si
  unsigned __int16 *v11; // r14
  __int64 result; // rax
  int v16; // ebx
  ULONG_PTR v17; // rdi
  _WORD *v18; // rcx
  unsigned __int16 v19; // ax
  __int16 v20; // dx
  __int64 v21; // rbp
  ULONG_PTR v22; // rcx
  ULONG_PTR BugCheckParameter2; // [rsp+80h] [rbp+18h] BYREF

  v10 = a9;
  v11 = a5;
  BugCheckParameter2 = 0LL;
  if ( !a4 || (result = AlpcpValidateConnectionMessage(**(_QWORD **)(a3 + 16), a5, a9), (int)result >= 0) )
  {
    result = AlpcpAllocateMessage((__int64 *)&BugCheckParameter2, 0LL, 0);
    v16 = result;
    if ( (int)result >= 0 )
    {
      if ( v10 )
      {
        v21 = a7;
        if ( !a7 )
        {
          *(_QWORD *)(BugCheckParameter2 + 272) = 0LL;
LABEL_6:
          v18 = (_WORD *)BugCheckParameter2;
          *(_OWORD *)(BugCheckParameter2 + 248) = *(_OWORD *)&KeGetCurrentThread()[1].CycleTime;
          v19 = *v11;
          v18[120] = *v11;
          v18[121] = v19 + 40;
          v20 = v18[122] & 0xFF00 | 0xA;
          v18[122] = v20;
          if ( !KeGetCurrentThread()->PreviousMode )
          {
            v18[122] = v20 | v11[2] & 0x8000;
          }
          v17 = BugCheckParameter2;
          if ( !*v11
            || (v16 = AlpcpSetupMessageDataForDeferredCopy(BugCheckParameter2, a4, a2, *v11, v10, a10), v16 >= 0) )
          {
            if ( v10 )
            {
              v22 = *(_QWORD *)(v17 + 144);
              if ( v22 )
              {
                *a8 = v22;
                AlpcpReferenceBlob(v22);
              }
            }
            *a1 = v17;
            return (unsigned int)v16;
          }
LABEL_22:
          AlpcpUnlockMessage(v17);
          return (unsigned int)v16;
        }
        v17 = BugCheckParameter2;
        v16 = AlpcpMapLegacyPortView((char *)a3, a7, BugCheckParameter2 + 104);
        *(_QWORD *)(v17 + 272) = *(_QWORD *)(v21 + 24);
      }
      else
      {
        v17 = BugCheckParameter2;
        v16 = AlpcpCaptureAttributes(a3, a2, a6, BugCheckParameter2, (_QWORD *)(BugCheckParameter2 + 104));
      }
      if ( v16 < 0 )
      {
        goto LABEL_22;
      }
      goto LABEL_6;
    }
  }
  return result;
}
