/*
 * XREFs of SeCheckForCriticalAceRemoval
 * Callers:
 *     CmpSetSecurityDescriptorInfo
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PsGetAllocatedFullProcessImageNameEx
 *     PsGetCurrentThreadProcess
 *     SepCheckForCriticalAceRemoval
 */

void SeCheckForCriticalAceRemoval(
        PSECURITY_DESCRIPTOR CurrentDescriptor,
        PSECURITY_DESCRIPTOR NewDescriptor,
        PSECURITY_SUBJECT_CONTEXT SubjectSecurityContext,
        PBOOLEAN AceRemoved)
{
  _KPROCESS *CurrentThreadProcess; // rax
  int v6; // r8d
  __int64 v7; // rdx
  char v8; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v9[15]; // [rsp+31h] [rbp-18h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v10; // [rsp+40h] [rbp-9h] BYREF
  _DWORD *v11; // [rsp+60h] [rbp+17h]
  int v12; // [rsp+68h] [rbp+1Fh]
  int v13; // [rsp+6Ch] [rbp+23h]
  __int64 v14; // [rsp+70h] [rbp+27h]
  _DWORD v15[2]; // [rsp+78h] [rbp+2Fh] BYREF

  *(_QWORD *)&v9[7] = 0LL;
  v8 = 0;
  v9[0] = 0;
  SepCheckForCriticalAceRemoval(CurrentDescriptor, NewDescriptor, SubjectSecurityContext, &v8, v9);
  if ( v8 )
  {
    if ( !v9[0] )
    {
      CurrentThreadProcess = PsGetCurrentThreadProcess();
      if ( (int)PsGetAllocatedFullProcessImageNameEx((__int64)CurrentThreadProcess, &v9[7]) >= 0
        && (unsigned int)dword_140C06550 > 5
        && tlgKeywordOn((__int64)&dword_140C06550, 0x200000000000LL) )
      {
        v6 = (unsigned __int16)**(_WORD **)&v9[7];
        v7 = *(_QWORD *)(*(_QWORD *)&v9[7] + 8LL);
        v13 = 0;
        v15[1] = 0;
        v11 = v15;
        v14 = v7;
        v15[0] = v6;
        v12 = 2;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140C06550,
          (unsigned __int8 *)&byte_1400344AF,
          0LL,
          0LL,
          4u,
          &v10);
      }
    }
  }
  *AceRemoved = 0;
}
