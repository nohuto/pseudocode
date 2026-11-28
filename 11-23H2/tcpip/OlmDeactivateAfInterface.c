/*
 * XREFs of OlmDeactivateAfInterface @ 0x1C008B0AC
 * Callers:
 *     OlmNotifyDeleteInterface @ 0x1C008B000 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyDetachAf @ 0x1C01449FC (OlmNotifyDetachAf.c)
 * Callees:
 *     OlmDereferenceAfInfo @ 0x1C009CB48 (OlmDereferenceAfInfo.c)
 */

void __fastcall OlmDeactivateAfInterface(__int64 *a1, __int16 a2)
{
  KSPIN_LOCK *v2; // rdi
  int v5; // eax
  KSPIN_LOCK v6; // rcx
  __int64 **v7; // rax
  __int64 v8; // rax
  int v9; // eax
  KSPIN_LOCK v10; // rcx
  __int64 **v11; // rax

  v2 = (KSPIN_LOCK *)(a1 + 3);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a1 + 3);
  if ( a2 == 2 )
  {
    v5 = *((_DWORD *)a1 + 54);
    if ( (v5 & 1) != 0 )
    {
      *((_DWORD *)a1 + 54) = v5 & 0xFFFFFFFE;
      KeReleaseSpinLockFromDpcLevel(v2);
      if ( (a1[27] & 2) != 0 )
      {
LABEL_7:
        v8 = 4LL;
        goto LABEL_8;
      }
      v6 = *a1;
      if ( *(__int64 **)(*a1 + 8) == a1 )
      {
        v7 = (__int64 **)a1[1];
        if ( *v7 == a1 )
        {
          *v7 = (__int64 *)v6;
          *(_QWORD *)(v6 + 8) = v7;
          goto LABEL_7;
        }
      }
LABEL_18:
      __fastfail(3u);
    }
LABEL_19:
    KeReleaseSpinLockFromDpcLevel(v2);
    return;
  }
  if ( a2 != 23 )
    goto LABEL_19;
  v9 = *((_DWORD *)a1 + 54);
  if ( (v9 & 2) == 0 )
    goto LABEL_19;
  *((_DWORD *)a1 + 54) = v9 & 0xFFFFFFFD;
  KeReleaseSpinLockFromDpcLevel(v2);
  if ( (a1[27] & 1) == 0 )
  {
    v10 = *a1;
    if ( *(__int64 **)(*a1 + 8) != a1 )
      goto LABEL_18;
    v11 = (__int64 **)a1[1];
    if ( *v11 != a1 )
      goto LABEL_18;
    *v11 = (__int64 *)v10;
    *(_QWORD *)(v10 + 8) = v11;
  }
  v8 = 7LL;
LABEL_8:
  if ( &a1[v8] )
    OlmDereferenceAfInfo();
}
