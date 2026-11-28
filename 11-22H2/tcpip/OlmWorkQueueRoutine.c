/*
 * XREFs of OlmWorkQueueRoutine @ 0x1C009B870
 * Callers:
 *     <none>
 * Callees:
 *     OlmDereferenceInterface @ 0x1C009BCFC (OlmDereferenceInterface.c)
 *     OlmReferenceAfInfo @ 0x1C009C0A8 (OlmReferenceAfInfo.c)
 *     OlmDereferenceAfInfo @ 0x1C009C3C8 (OlmDereferenceAfInfo.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     InetSetInterfacePropertyAf @ 0x1C0141100 (InetSetInterfacePropertyAf.c)
 */

__int64 __fastcall OlmWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rdi
  KIRQL v4; // al
  unsigned int v5; // ecx
  KIRQL v6; // r15
  int v7; // ebx
  _QWORD *v8; // rsi
  __int64 result; // rax
  KSPIN_LOCK *v10; // rcx
  KIRQL v11; // al
  unsigned __int8 v12; // dl
  int v13; // ebx
  KIRQL v14; // al
  int v15; // ecx
  unsigned int v16; // ecx
  KIRQL v17; // al
  __int128 v18; // [rsp+40h] [rbp-48h] BYREF
  __int128 v19; // [rsp+50h] [rbp-38h]
  int v20; // [rsp+60h] [rbp-28h]

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2 - 20;
    v4 = KeAcquireSpinLockRaiseToDpc(v3 + 3);
    v5 = v3[27] & 0xFFFFFFD7;
    v6 = v4;
    v7 = v3[27] & 0x20;
    *((_DWORD *)v3 + 54) = v5;
    if ( (v5 & 1) != 0 )
    {
      v8 = v3 + 4;
LABEL_3:
      OlmReferenceAfInfo(v8);
      goto LABEL_4;
    }
    if ( (v5 & 2) != 0 )
    {
      v8 = v3 + 7;
      goto LABEL_3;
    }
    v8 = 0LL;
LABEL_4:
    KeReleaseSpinLock(v3 + 3, v6);
    if ( !v7 )
    {
      if ( !v8 )
        goto LABEL_7;
      goto LABEL_6;
    }
    v10 = v3 + 3;
    if ( v8 )
    {
      v18 = 0LL;
      v20 = 0;
      v19 = 0LL;
      v11 = KeAcquireSpinLockRaiseToDpc(v10);
      v12 = *((_BYTE *)v3 + 220);
      LODWORD(v19) = v19 | 1;
      BYTE6(v19) = v12 & 3;
      BYTE7(v19) = (v12 >> 2) & 3;
      LODWORD(v18) = 1704832;
      KeReleaseSpinLock(v3 + 3, v11);
      v13 = InetSetInterfacePropertyAf(*v8, v8[1], 0, 7, -67042804, (__int64)&v18, 36);
      v14 = KeAcquireSpinLockRaiseToDpc(v3 + 3);
      v15 = *((_DWORD *)v3 + 26);
      if ( v13 >= 0 )
      {
        v16 = v15 & 0xFFFFFFFD;
      }
      else
      {
        *((_DWORD *)v3 + 54) &= 0xFFFFFF3F;
        v16 = v15 | 2;
        *((_DWORD *)v3 + 38) = 8;
        *((_DWORD *)v3 + 37) = 8;
      }
      *((_DWORD *)v3 + 26) = v16;
      KeReleaseSpinLock(v3 + 3, v14);
LABEL_6:
      OlmDereferenceAfInfo(v8);
      goto LABEL_7;
    }
    v17 = KeAcquireSpinLockRaiseToDpc(v10);
    *((_DWORD *)v3 + 54) &= 0xFFFFFF3F;
    *((_DWORD *)v3 + 38) = 8;
    *((_DWORD *)v3 + 37) = 8;
    KeReleaseSpinLock(v3 + 3, v17);
LABEL_7:
    result = OlmDereferenceInterface(v3);
  }
  while ( a1 );
  return result;
}
