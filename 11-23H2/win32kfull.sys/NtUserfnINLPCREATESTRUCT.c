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
  PERESOURCE *v11; // rax
  __int64 v12; // rbx
  _OWORD *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  _OWORD v20[3]; // [rsp+40h] [rbp-88h] BYREF
  __int128 v21; // [rsp+70h] [rbp-58h]
  __int128 v22; // [rsp+80h] [rbp-48h]
  _QWORD v23[2]; // [rsp+90h] [rbp-38h] BYREF
  _BYTE v24[16]; // [rsp+A0h] [rbp-28h] BYREF

  memset_0(v20, 0, 0x70uLL);
  v11 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  v12 = 0LL;
  if ( !ExIsResourceAcquiredSharedLite(*v11) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( a4 )
  {
    v13 = (_OWORD *)a4;
    if ( a4 >= MmUserProbeAddress )
    {
      v13 = (_OWORD *)MmUserProbeAddress;
    }
    v20[0] = *v13;
    v20[1] = v13[1];
    v20[2] = v13[2];
    v21 = v13[3];
    v22 = v13[4];
    if ( a7 )
    {
      v14 = *((_QWORD *)&v21 + 1);
      if ( *((_QWORD *)&v21 + 1) )
      {
        v14 = *((_QWORD *)&v21 + 1);
      }
      RtlInitLargeAnsiString((__int64)v23, v14);
      v15 = v22;
      if ( (v22 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        if ( (_QWORD)v22 )
        {
          v15 = v22;
        }
        RtlInitLargeAnsiString((__int64)v24, v15);
      }
    }
    else
    {
      v16 = *((_QWORD *)&v21 + 1);
      if ( *((_QWORD *)&v21 + 1) )
      {
        if ( (BYTE8(v21) & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v16 = *((_QWORD *)&v21 + 1);
      }
      v23[1] = v16;
      HIDWORD(v23[0]) &= ~0x80000000;
      if ( v16 )
      {
        v17 = -1LL;
        do
        {
          ++v17;
        }
        while ( *(_WORD *)(v16 + 2 * v17) );
        LODWORD(v23[0]) = 2 * v17;
        HIDWORD(v23[0]) = (2 * v17 + 2) & 0x7FFFFFFF;
      }
      else
      {
        v23[0] = 0LL;
      }
      v18 = v22;
      if ( (v22 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        if ( (_QWORD)v22 )
        {
          if ( (v22 & 1) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          v18 = v22;
        }
        RtlInitLargeUnicodeString((__int64)v24, v18);
      }
    }
    return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, unsigned __int64, __int64))mpFnidPfn[(a6 + 6) & 0x1F])(
             a1,
             a2,
             a3,
             (unsigned __int64)v20 & -(__int64)(a4 != 0),
             a5);
  }
  if ( a2 != 129 )
  {
    return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, unsigned __int64, __int64))mpFnidPfn[(a6 + 6) & 0x1F])(
             a1,
             a2,
             a3,
             (unsigned __int64)v20 & -(__int64)(a4 != 0),
             a5);
  }
  return v12;
}
