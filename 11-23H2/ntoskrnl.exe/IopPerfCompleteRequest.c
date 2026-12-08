/*
 * XREFs of IopPerfCompleteRequest
 * Callers:
 *     IofCompleteRequest
 *     IovCompleteRequest
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     IopfCompleteRequest
 *     IopFreeIrpExtension
 *     IopIrpHasExtensionType
 *     IopProcessIoTracking
 */

LONG_PTR __fastcall IopPerfCompleteRequest(__int64 BugCheckParameter1, unsigned __int8 a2)
{
  bool v2; // zf
  char v5; // cl
  char v6; // dl
  __int64 v7; // rsi
  unsigned __int8 *v8; // rbx
  IRP *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  signed __int32 v12; // r14d
  bool v13; // sf
  char v14; // al
  LONG_PTR result; // rax
  __int128 v16; // [rsp+30h] [rbp-39h] BYREF
  __int128 v17; // [rsp+40h] [rbp-29h]
  __int64 v18; // [rsp+50h] [rbp-19h] BYREF
  signed __int32 v19; // [rsp+58h] [rbp-11h]
  _QWORD v20[2]; // [rsp+60h] [rbp-9h] BYREF
  signed __int32 v21; // [rsp+70h] [rbp+7h]
  _QWORD *v22; // [rsp+78h] [rbp+Fh] BYREF
  int v23; // [rsp+80h] [rbp+17h]
  int v24; // [rsp+84h] [rbp+1Bh]
  __int64 *v25; // [rsp+88h] [rbp+1Fh] BYREF
  int v26; // [rsp+90h] [rbp+27h]
  int v27; // [rsp+94h] [rbp+2Bh]

  v2 = *(_WORD *)BugCheckParameter1 == 6;
  v16 = 0LL;
  v17 = 0LL;
  if ( v2 )
  {
    v5 = *(_BYTE *)(BugCheckParameter1 + 66);
    v6 = *(_BYTE *)(BugCheckParameter1 + 67);
    if ( v6 <= (char)(v5 + 1) )
    {
      v7 = 0LL;
      v8 = 0LL;
      if ( v6 <= v5 )
      {
        v8 = *(unsigned __int8 **)(BugCheckParameter1 + 184);
        if ( *((_QWORD *)v8 + 5) )
        {
          if ( (IopPerfStatus & 2) != 0
            && IopIrpHasExtensionType((PIRP)BugCheckParameter1, 1u)
            && !IopIrpHasExtensionType(v9, 4u) )
          {
            IopProcessIoTracking(
              *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(*(_QWORD *)(BugCheckParameter1 + 200) + 40LL),
              *(_DWORD *)(*((_QWORD *)v8 + 5) + 72LL));
            IopFreeIrpExtension(BugCheckParameter1, 1, 1);
          }
          v10 = *(_QWORD *)(*((_QWORD *)v8 + 5) + 8LL);
          if ( v10 )
          {
            v11 = *v8;
            if ( (unsigned __int8)v11 <= 0x1Bu )
            {
              v7 = *(_QWORD *)(v10 + 8 * v11 + 112);
            }
          }
        }
        else
        {
          v7 = *((_QWORD *)v8 + 7);
        }
      }
      if ( (IopPerfStatus & 1) != 0 )
      {
        v24 = 0;
        v20[0] = v7;
        v20[1] = BugCheckParameter1;
        v12 = _InterlockedIncrement(&IopPerfDriverUniqueMatchId);
        v21 = v12;
        v22 = v20;
        v23 = 20;
        EtwTraceKernelEvent((__int64)&v22, 1u, 0x20000010u, 308, 4200450);
        if ( !v8 )
        {
LABEL_19:
          IopfCompleteRequest((IRP *)BugCheckParameter1, a2);
          v27 = 0;
          v25 = &v18;
          v18 = BugCheckParameter1;
          v19 = v12;
          v26 = 12;
          EtwTraceKernelEvent((__int64)&v25, 1u, 0x20000010u, 309, 4200450);
          return result;
        }
        v13 = *(int *)(BugCheckParameter1 + 48) < 0;
        *((_QWORD *)&v16 + 1) = *((_QWORD *)v8 + 8);
        *(_QWORD *)&v16 = v8;
        DWORD2(v17) = v12;
        BYTE12(v17) = v8[3];
        v14 = v8[3];
        if ( v13 )
        {
          if ( v14 < 0 )
          {
            goto LABEL_17;
          }
        }
        else if ( (v14 & 0x40) != 0 )
        {
          goto LABEL_17;
        }
        if ( !*(_BYTE *)(BugCheckParameter1 + 68) || (v14 & 0x20) == 0 )
        {
          v8[3] = v14 | 0xC0;
          goto LABEL_18;
        }
LABEL_17:
        *(_QWORD *)&v17 = *((_QWORD *)v8 + 7);
        *((_QWORD *)&v16 + 1) = *((_QWORD *)v8 + 8);
LABEL_18:
        *((_QWORD *)v8 + 7) = IopPerfCompletionRoutine;
        *((_QWORD *)v8 + 8) = &v16;
        goto LABEL_19;
      }
    }
  }
  return IopfCompleteRequest((IRP *)BugCheckParameter1, a2);
}
