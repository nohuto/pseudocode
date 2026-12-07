/*
 * XREFs of Isoch_Stage_AcquireMdl
 * Callers:
 *     Isoch_PrepareStage
 * Callees:
 *     WPP_RECORDER_SF_DDqq
 */

__int64 __fastcall Isoch_Stage_AcquireMdl(__int64 *a1)
{
  __int64 v1; // rbx
  _MDL *v3; // rdi
  unsigned int v4; // edx
  __int64 v5; // rbp
  unsigned int i; // ecx
  char *v8; // r14
  ULONG v9; // r15d
  _MDL *Mdl; // rax
  __int64 v11; // r8

  v1 = *a1;
  v3 = *(_MDL **)(*a1 + 72);
  v4 = *(_DWORD *)(*a1 + 88) + *(_DWORD *)(*a1 + 92);
  v5 = *(_QWORD *)(*a1 + 56);
  for ( i = v3->ByteCount; v4 >= i; i = v3->ByteCount )
  {
    v3 = v3->Next;
    v4 -= i;
  }
  if ( v4 )
  {
    v8 = (char *)v3->StartVa + v3->ByteOffset + v4;
    v9 = v3->ByteCount - v4;
    Mdl = IoAllocateMdl(v8, v9, 0, 0, 0LL);
    a1[8] = (__int64)Mdl;
    if ( Mdl )
    {
      *((_BYTE *)a1 + 56) = 1;
      IoBuildPartialMdl(v3, Mdl, v8, v9);
      *(_QWORD *)a1[8] = v3->Next;
      return 0LL;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDqq(
          *(PVOID *)(*(_QWORD *)(v5 + 56) + 88LL),
          2u,
          v11,
          0x2Du,
          (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
          *(unsigned __int8 *)(*(_QWORD *)(v5 + 48) + 143LL),
          *(_DWORD *)(*(_QWORD *)(v5 + 56) + 160LL),
          *(_QWORD *)(v1 + 24),
          a1);
      }
      return 3221225626LL;
    }
  }
  else
  {
    a1[8] = (__int64)v3;
    return 0LL;
  }
}
