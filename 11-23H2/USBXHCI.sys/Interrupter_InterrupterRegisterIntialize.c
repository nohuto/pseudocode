/*
 * XREFs of Interrupter_InterrupterRegisterIntialize
 * Callers:
 *     Interrupter_ControllerResetPostReset
 *     Interrupter_D0Entry
 * Callees:
 *     Interrupter_UpdateERDP
 *     WPP_RECORDER_SF_qqdddi
 *     XilRegister_WriteUlong
 *     XilRegister_WriteUlong64
 */

int __fastcall Interrupter_InterrupterRegisterIntialize(__int64 a1)
{
  __int64 i; // rdi
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rbp
  __int64 v6; // rdx
  __int64 v7; // r8
  void *v8; // rcx
  int v9; // eax
  int *v10; // rdx
  int v11; // r8d
  __int64 v12; // rcx
  unsigned __int64 v13; // r8
  _DWORD *v14; // rdx
  signed __int32 v16[10]; // [rsp+0h] [rbp-68h] BYREF
  char v17[4]; // [rsp+38h] [rbp-30h]
  char v18[4]; // [rsp+40h] [rbp-28h]
  char v19[4]; // [rsp+48h] [rbp-20h]
  char v20[8]; // [rsp+50h] [rbp-18h]

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 80); i = (unsigned int)(i + 1) )
  {
    v3 = *(_QWORD *)(a1 + 32);
    v4 = *(_QWORD *)(v3 + 8 * i);
    if ( v4 )
    {
      v5 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 88LL);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v6 = *(unsigned int *)(v4 + 124);
        v7 = *(_QWORD *)(v4 + 144);
        v8 = *(void **)(*(_QWORD *)(a1 + 8) + 72LL);
        *(_QWORD *)v20 = *(_QWORD *)(v7 + 24) + 16 * v6;
        v9 = *(_DWORD *)(v4 + 128);
        *(_DWORD *)v19 = v6;
        *(_DWORD *)v18 = v9;
        *(_DWORD *)v17 = *(_DWORD *)(v4 + 120);
        WPP_RECORDER_SF_qqdddi(v8, v6, v7, 0x24u, v16[8], v4, v7);
      }
      v10 = (int *)(*(_QWORD *)(v4 + 24) + 8LL);
      v11 = (unsigned __int16)*(_DWORD *)(v4 + 108);
      if ( *(_BYTE *)(v5 + 137) )
      {
        *v10 = v11;
        _InterlockedOr(v16, 0);
      }
      else
      {
        XilRegister_WriteUlong(v5, v10, v11);
      }
      Interrupter_UpdateERDP(v4, 1);
      v12 = *(_QWORD *)(v4 + 24);
      v13 = *(_QWORD *)(*(_QWORD *)(v4 + 152) + 24LL);
      v14 = (_DWORD *)(v12 + 16);
      if ( *(_BYTE *)(v5 + 137) )
      {
        v3 = *(_QWORD *)(*(_QWORD *)(v5 + 8) + 336LL);
        if ( (v3 & 1) != 0 )
        {
          *v14 = v13;
          _InterlockedOr(v16, 0);
          *(_DWORD *)(v12 + 20) = HIDWORD(v13);
        }
        else
        {
          *(_QWORD *)v14 = v13;
        }
        _InterlockedOr(v16, 0);
      }
      else
      {
        LODWORD(v3) = XilRegister_WriteUlong64(v5, v14, v13);
      }
    }
  }
  return v3;
}
