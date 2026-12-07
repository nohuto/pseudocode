/*
 * XREFs of NtUserfnINLPCREATESTRUCT
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     _guard_dispatch_icall_nop
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlInitLargeAnsiString
 *     RtlInitLargeUnicodeString
 */

__int64 __fastcall NtUserfnINLPCREATESTRUCT(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        ULONG64 a4,
        __int64 a5,
        char a6,
        int a7)
{
  __int64 v11; // rdx
  __int64 v12; // rcx
  PERESOURCE *v13; // rax
  __int64 v14; // rbx
  _OWORD *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  _OWORD v22[3]; // [rsp+40h] [rbp-88h] BYREF
  __int128 v23; // [rsp+70h] [rbp-58h]
  __int128 v24; // [rsp+80h] [rbp-48h]
  _QWORD v25[2]; // [rsp+90h] [rbp-38h] BYREF
  _BYTE v26[16]; // [rsp+A0h] [rbp-28h] BYREF

  memset_0(v22, 0, 0x70uLL);
  v13 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v12, v11);
  v14 = 0LL;
  if ( !ExIsResourceAcquiredSharedLite(*v13) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( a4 )
  {
    v15 = (_OWORD *)a4;
    if ( a4 >= MmUserProbeAddress )
    {
      v15 = (_OWORD *)MmUserProbeAddress;
    }
    v22[0] = *v15;
    v22[1] = v15[1];
    v22[2] = v15[2];
    v23 = v15[3];
    v24 = v15[4];
    if ( a7 )
    {
      v16 = *((_QWORD *)&v23 + 1);
      if ( *((_QWORD *)&v23 + 1) )
      {
        v16 = *((_QWORD *)&v23 + 1);
      }
      RtlInitLargeAnsiString((__int64)v25, v16);
      v17 = v24;
      if ( (v24 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        if ( (_QWORD)v24 )
        {
          v17 = v24;
        }
        RtlInitLargeAnsiString((__int64)v26, v17);
      }
    }
    else
    {
      v18 = *((_QWORD *)&v23 + 1);
      if ( *((_QWORD *)&v23 + 1) )
      {
        if ( (BYTE8(v23) & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v18 = *((_QWORD *)&v23 + 1);
      }
      v25[1] = v18;
      HIDWORD(v25[0]) &= ~0x80000000;
      if ( v18 )
      {
        v19 = -1LL;
        do
        {
          ++v19;
        }
        while ( *(_WORD *)(v18 + 2 * v19) );
        LODWORD(v25[0]) = 2 * v19;
        HIDWORD(v25[0]) = (2 * v19 + 2) & 0x7FFFFFFF;
      }
      else
      {
        v25[0] = 0LL;
      }
      v20 = v24;
      if ( (v24 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        if ( (_QWORD)v24 )
        {
          if ( (v24 & 1) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          v20 = v24;
        }
        RtlInitLargeUnicodeString((__int64)v26, v20);
      }
    }
    return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, unsigned __int64, __int64))mpFnidPfn[(a6 + 6) & 0x1F])(
             a1,
             a2,
             a3,
             (unsigned __int64)v22 & -(__int64)(a4 != 0),
             a5);
  }
  if ( a2 != 129 )
  {
    return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, unsigned __int64, __int64))mpFnidPfn[(a6 + 6) & 0x1F])(
             a1,
             a2,
             a3,
             (unsigned __int64)v22 & -(__int64)(a4 != 0),
             a5);
  }
  return v14;
}
