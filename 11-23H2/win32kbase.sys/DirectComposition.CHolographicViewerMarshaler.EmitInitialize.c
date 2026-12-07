/*
 * XREFs of ?EmitInitialize@CHolographicViewerMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?EmitUpdateCommands@CHolographicViewerMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     CheckOrAcquireDwmStateLock
 *     GreUnlockDwmState
 *     ReferenceDwmProcess
 */

char __fastcall DirectComposition::CHolographicViewerMarshaler::EmitInitialize(
        DirectComposition::CHolographicViewerMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  int v2; // eax
  char v3; // si
  char v5; // bp
  PVOID v6; // rax
  __int64 v7; // rcx
  void *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  char *v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-38h]
  __int64 v14; // [rsp+28h] [rbp-30h]
  __int64 v15; // [rsp+30h] [rbp-28h]
  __int64 v16; // [rsp+38h] [rbp-20h]
  void *v17; // [rsp+60h] [rbp+8h] BYREF
  __int64 v18; // [rsp+70h] [rbp+18h] BYREF

  v2 = *((_DWORD *)this + 15);
  v3 = 0;
  if ( v2 >= 0 && (v2 & 0x3F) == 0x3F )
  {
    v17 = 0LL;
    if ( DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x44uLL, &v17) )
    {
      v5 = CheckOrAcquireDwmStateLock();
      v6 = ReferenceDwmProcess();
      v8 = v6;
      if ( v6 )
      {
        v9 = *((_QWORD *)this + 13);
        v10 = *((_QWORD *)this + 16);
        v18 = 0LL;
        LOBYTE(v16) = 0;
        LODWORD(v15) = 6;
        LODWORD(v14) = 0;
        LODWORD(v13) = 0;
        if ( (int)ObDuplicateObject(v10, v9, (__int64)v6, (__int64)&v18, v13, v14, v15, v16) >= 0 )
        {
          v11 = (char *)v17;
          v3 = 1;
          *(_DWORD *)v17 = 68;
          *((_DWORD *)v11 + 1) = 177;
          *((_DWORD *)v11 + 2) = *((_DWORD *)this + 8);
          *((_DWORD *)v11 + 3) = *((_DWORD *)this + 16);
          *((_DWORD *)v11 + 4) = *((_DWORD *)this + 17);
          *(_QWORD *)(v11 + 20) = *(_QWORD *)((char *)this + 116);
          *(_OWORD *)(v11 + 28) = *(_OWORD *)((char *)this + 76);
          *((_DWORD *)v11 + 11) = *((_DWORD *)this + 18);
          *(_QWORD *)(v11 + 52) = v18;
          *((_DWORD *)v11 + 15) = *((_DWORD *)this + 31);
          *((_DWORD *)this + 15) |= 0x80000000;
        }
        ObfDereferenceObject(v8);
      }
      if ( v5 )
      {
        GreUnlockDwmState(v7);
      }
    }
  }
  return v3;
}
