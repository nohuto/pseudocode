/*
 * XREFs of LdrpInitializeNode
 * Callers:
 *     LdrpInitializeGraphRecurse
 *     LdrpLoadShimEngine
 * Callees:
 *     LdrpApplyPatchImage
 *     LdrpCallInitRoutine
 *     LdrpCallTlsInitializers
 *     LdrpLogDllState
 *     LdrpLogInternal
 *     RtlActivateActivationContextUnsafeFast
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlReportException
 */

__int64 __fastcall LdrpInitializeNode(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 **v4; // rax
  __int64 *v5; // rcx
  unsigned int v6; // edi
  __int64 i; // rsi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64); // r12
  __int64 v10; // r9
  int v12; // eax
  __int64 v13; // [rsp+30h] [rbp-118h]
  char v14; // [rsp+40h] [rbp-108h]
  _DWORD *v15; // [rsp+58h] [rbp-F0h]
  __int64 v16; // [rsp+60h] [rbp-E8h]
  __int128 v17; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+A0h] [rbp-A8h]
  __int64 v19; // [rsp+C0h] [rbp-88h] BYREF
  int v20; // [rsp+C8h] [rbp-80h]
  __int128 v21; // [rsp+D0h] [rbp-78h]
  __int128 v22; // [rsp+E0h] [rbp-68h]
  __int128 v23; // [rsp+F0h] [rbp-58h]
  __int64 v24; // [rsp+100h] [rbp-48h]
  unsigned __int16 *v25; // [rsp+168h] [rbp+20h]

  v15 = (_DWORD *)(a1 + 56);
  *(_QWORD *)&v17 = a1 + 56;
  *(_DWORD *)(a1 + 56) = 8;
  v2 = *(_QWORD *)(a1 + 8);
  v3 = LdrpImageEntry;
  v4 = (__int64 **)qword_180187478;
  while ( v2 != a1 )
  {
    if ( v2 - 160 != v3 )
    {
      v5 = (__int64 *)(v2 - 160 + 32);
      if ( *v4 != &qword_180187470 )
      {
        __fastfail(3u);
      }
      *v5 = (__int64)&qword_180187470;
      *(_QWORD *)(v2 - 160 + 40) = v4;
      *v4 = v5;
      v4 = (__int64 **)(v2 - 160 + 32);
      qword_180187478 = (__int64)v4;
    }
    v2 = *(_QWORD *)(v2 + 8);
  }
  v6 = 0;
  for ( i = *(_QWORD *)(a1 + 8); i != a1; i = *(_QWORD *)(i + 8) )
  {
    v8 = i - 160;
    if ( i - 160 != v3 )
    {
      if ( *(_DWORD *)(v8 + 268) == 9 )
      {
        v12 = LdrpApplyPatchImage(i - 160);
        v6 = v12;
        if ( v12 < 0 )
        {
          v17 = *(_OWORD *)(v8 + 72);
          LODWORD(v13) = v12;
          LdrpLogInternal(
            (__int64)"minkernel\\ntdll\\ldrsnap.c",
            1394LL,
            "LdrpInitializeNode",
            0,
            "Applying patch \"%wZ\" failed - Status = 0x%x\n",
            &v17,
            v13);
          break;
        }
      }
      v16 = LdrpCurrentDllInitializer;
      LdrpCurrentDllInitializer = i - 160;
      v9 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(v8 + 56);
      v25 = (unsigned __int16 *)(v8 + 72);
      LdrpLogInternal(
        (__int64)"minkernel\\ntdll\\ldrsnap.c",
        1413LL,
        "LdrpInitializeNode",
        2,
        "Calling init routine %p for DLL \"%wZ\"\n",
        v9,
        v8 + 72);
      v14 = 1;
      v19 = 72LL;
      v20 = 1;
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      RtlActivateActivationContextUnsafeFast((__int64)&v19, *(_QWORD *)(v8 + 136));
      if ( *(_WORD *)(v8 + 110) )
      {
        LdrpCallTlsInitializers(1u, (__int64 *)(i - 160));
      }
      if ( v9 )
      {
        v10 = 0LL;
        if ( (*(_BYTE *)(v8 + 104) & 0x20) != 0 )
        {
          v10 = LdrpProcessInitContextRecord;
        }
        v18 = v10;
        v14 = LdrpCallInitRoutine(v9, *(_QWORD *)(v8 + 48), 1u, v10);
      }
      RtlDeactivateActivationContextUnsafeFast((__int64)&v19);
      LdrpCurrentDllInitializer = v16;
      *(_DWORD *)(v8 + 104) |= 0x80000u;
      if ( !v14 )
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrsnap.c",
          1465LL,
          "LdrpInitializeNode",
          0,
          "Init routine %p for DLL \"%wZ\" failed during DLL_PROCESS_ATTACH\n",
          v9,
          v25);
        v6 = -1073741502;
        *(_DWORD *)(v8 + 104) |= 0x100000u;
        break;
      }
      LdrpLogDllState(*(_QWORD *)(v8 + 48), v25, 5294);
      v3 = LdrpImageEntry;
    }
  }
  *v15 = v6 != 0 ? -4 : 9;
  return v6;
}
