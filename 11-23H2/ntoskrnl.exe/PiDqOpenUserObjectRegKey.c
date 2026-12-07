/*
 * XREFs of PiDqOpenUserObjectRegKey
 * Callers:
 *     PiDqOpenObjectRegKey
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxRegCreateTree
 *     _PnpValidateObjectName
 *     _SysCtxRegOpenKey
 *     ExFreePoolWithTag
 *     memset
 *     PiDqGetRelativeObjectRegPath
 *     PnpConcatPWSTR
 *     RtlConvertSidToUnicodeString
 *     RtlFreeUnicodeString
 *     SeCaptureSubjectContext
 *     SeQueryInformationToken
 *     SeQueryUserSidToken
 *     SeReleaseSubjectContext
 *     ZwClose
 */

__int64 __fastcall PiDqOpenUserObjectRegKey(
        __int64 a1,
        unsigned int a2,
        ACCESS_MASK a3,
        char a4,
        struct _SECURITY_SUBJECT_CONTEXT *a5,
        HANDLE *a6)
{
  char v6; // r13
  WCHAR *v9; // rsi
  wchar_t *v10; // rdi
  __int64 v11; // rcx
  int RelativeObjectRegPath; // ebx
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // rax
  PACCESS_TOKEN ClientToken; // r14
  NTSTATUS v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  ULONG v22; // [rsp+48h] [rbp-B8h] BYREF
  const wchar_t *v23; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  const WCHAR *v25; // [rsp+60h] [rbp-A0h] BYREF
  PVOID TokenInformation; // [rsp+68h] [rbp-98h] BYREF
  int v27[2]; // [rsp+70h] [rbp-90h]
  UNICODE_STRING UnicodeString; // [rsp+78h] [rbp-88h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+88h] [rbp-78h] BYREF
  _BYTE Sid[80]; // [rsp+B0h] [rbp-50h] BYREF

  v6 = 0;
  *(_QWORD *)v27 = a1;
  TokenInformation = 0LL;
  v25 = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v9 = 0LL;
  Handle = 0LL;
  v10 = 0LL;
  v23 = 0LL;
  UnicodeString = 0LL;
  v22 = 0;
  memset(Sid, 0, 0x44uLL);
  *a6 = 0LL;
  RelativeObjectRegPath = PnpValidateObjectName(v11, a1, a2);
  if ( RelativeObjectRegPath >= 0 )
  {
    if ( !a5 )
    {
      SeCaptureSubjectContext(&SubjectContext);
      v6 = 1;
    }
    p_SubjectContext = &SubjectContext;
    if ( a5 )
    {
      p_SubjectContext = a5;
    }
    ClientToken = p_SubjectContext->ClientToken;
    if ( !p_SubjectContext->ClientToken )
    {
      ClientToken = p_SubjectContext->PrimaryToken;
    }
    v15 = SeQueryInformationToken(ClientToken, TokenImpersonationLevel, &TokenInformation);
    RelativeObjectRegPath = v15;
    if ( v15 >= 0 )
    {
      if ( *(int *)TokenInformation < 2 )
      {
        RelativeObjectRegPath = -1073741790;
        goto LABEL_25;
      }
      goto LABEL_10;
    }
    if ( v15 == STATUS_INVALID_INFO_CLASS )
    {
LABEL_10:
      SeQueryUserSidToken((__int64)ClientToken, Sid, 0x44u, 0LL);
      RelativeObjectRegPath = RtlConvertSidToUnicodeString(&UnicodeString, Sid, 1u);
      if ( RelativeObjectRegPath >= 0 )
      {
        RelativeObjectRegPath = PnpConcatPWSTR(0x7FFFFFFFuLL, 'XpnP', (PVOID *)&v25, 2uLL);
        if ( RelativeObjectRegPath < 0 )
        {
          v9 = (WCHAR *)v25;
        }
        else
        {
          if ( *(_QWORD *)&PiPnpRtlCtx )
          {
            v16 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 224LL);
          }
          else
          {
            v16 = 0LL;
          }
          v9 = (WCHAR *)v25;
          RelativeObjectRegPath = SysCtxRegOpenKey(v16, 0LL, v25, 0, 4u, &Handle);
          if ( RelativeObjectRegPath >= 0 )
          {
            RelativeObjectRegPath = PiDqGetRelativeObjectRegPath(*(const wchar_t **)v27, a2, (PVOID *)&v23);
            if ( RelativeObjectRegPath < 0 )
            {
              v10 = (wchar_t *)v23;
            }
            else
            {
              if ( a4 )
              {
                v10 = (wchar_t *)v23;
                v18 = PnpCtxRegCreateTree(*(__int64 *)&PiPnpRtlCtx, Handle, v23, 0, a3, 0LL, a6, &v22);
              }
              else
              {
                v22 = 2;
                if ( *(_QWORD *)&PiPnpRtlCtx )
                {
                  v17 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 224LL);
                }
                else
                {
                  v17 = 0LL;
                }
                v10 = (wchar_t *)v23;
                v18 = SysCtxRegOpenKey(v17, (__int64)Handle, v23, 0, a3, a6);
              }
              RelativeObjectRegPath = v18;
            }
          }
        }
      }
    }
  }
  if ( RelativeObjectRegPath == -1073741444 )
  {
    RelativeObjectRegPath = -1073741772;
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'XpnP');
  }
LABEL_25:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'XpnP');
  }
  RtlFreeUnicodeString(&UnicodeString);
  if ( v6 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( TokenInformation )
  {
    ExFreePoolWithTag(TokenInformation, 0);
  }
  return (unsigned int)RelativeObjectRegPath;
}
