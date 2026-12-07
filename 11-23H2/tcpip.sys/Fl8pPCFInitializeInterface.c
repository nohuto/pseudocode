/*
 * XREFs of Fl8pPCFInitializeInterface
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     FL_HTONS
 *     FlpPCFLogEvent
 */

void __fastcall Fl8pPCFInitializeInterface(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rcx
  __int16 v5; // r14
  int v6; // eax
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // r15
  _DWORD *v9; // rdi
  int v10; // edx
  __int16 v11; // r12
  void (__fastcall *v12)(_DWORD *, int *, __int64); // rax
  void (__fastcall *v13)(_DWORD *, int *, __int64); // rax
  void (__fastcall *v14)(_DWORD *, __int64 *, __int64); // rax
  void (__fastcall *v15)(_DWORD *, __int64 *, __int64); // rax
  void (__fastcall *v16)(_DWORD *, __int64 *, __int64); // rax
  int v17; // [rsp+30h] [rbp-30h] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+38h] [rbp-28h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF
  int v20; // [rsp+50h] [rbp-10h]
  int v21; // [rsp+54h] [rbp-Ch]

  v2 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(a2 + 256);
  v5 = *(_WORD *)(v2 + 92);
  if ( v4 )
  {
    if ( (*(_DWORD *)(v4 + 20) & 0x100) != 0 && !*(_DWORD *)(v2 + 4LL * *(unsigned int *)(a1 + 232) + 484) )
    {
      if ( (*(_BYTE *)(v2 + 641) & 1) != 0 || (v6 = *(_DWORD *)(a2 + 140), v6 == 1) || (unsigned int)(v6 - 8) <= 1 )
      {
        if ( (*(_BYTE *)(v4 + 24) & 7) == 7
          && (*(_BYTE *)(v4 + 28) & 0x1F) == 0x1F
          && (*(_BYTE *)(v4 + 32) & 0x25) == 0x25
          && (*(_BYTE *)(v4 + 56) & 7) == 7
          && (*(_DWORD *)(v4 + 60) & 1) != 0
          && (*(_DWORD *)(v4 + 64) & 1) != 0
          && (*(_DWORD *)(v4 + 68) & 1) != 0
          && (v7 = 5, *(_DWORD *)(v4 + 72) >= 5u)
          && *(_DWORD *)(v4 + 76) >= 0xAu )
        {
          ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
          ExtendedParameters.Reserved2 = 0LL;
          if ( v5 != 2 )
          {
            v7 = 3;
          }
          v8 = v7;
          v9 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 16LL * v7, 'gnlF', &ExtendedParameters, 1u);
          if ( v9 )
          {
            v11 = FL_HTONS(5355);
            if ( v5 == (_WORD)v10 + 2 )
            {
              *v9 = v10;
              v9[4] = v10;
              v12 = *(void (__fastcall **)(_DWORD *, int *, __int64))(v2 + 408);
              v17 = -67108640;
              v12(v9 + 9, &v17, a1);
              *((_WORD *)v9 + 21) = v11;
              v17 = -83886097;
              v9[8] = 0;
              *((_WORD *)v9 + 22) = 500;
              (*(void (__fastcall **)(_DWORD *, int *, __int64))(v2 + 408))(v9 + 13, &v17, a1);
              *((_WORD *)v9 + 29) = FL_HTONS(1900);
              *((_WORD *)v9 + 30) = 500;
              v9[12] = 0;
              v13 = *(void (__fastcall **)(_DWORD *, int *, __int64))(v2 + 408);
              v17 = -83886097;
              v13(v9 + 17, &v17, a1);
              *((_WORD *)v9 + 37) = FL_HTONS(3702);
              *((_WORD *)v9 + 38) = 500;
              v9[16] = 0;
            }
            else
            {
              v14 = *(void (__fastcall **)(_DWORD *, __int64 *, __int64))(v2 + 408);
              v20 = v10;
              v19 = 767LL;
              v21 = 50331904;
              v14(v9 + 1, &v19, a1);
              *((_WORD *)v9 + 5) = v11;
              v19 = 767LL;
              *v9 = 0;
              v20 = 0;
              *((_WORD *)v9 + 6) = 500;
              v15 = *(void (__fastcall **)(_DWORD *, __int64 *, __int64))(v2 + 408);
              v21 = 201326592;
              v15(v9 + 5, &v19, a1);
              *((_WORD *)v9 + 13) = FL_HTONS(1900);
              *((_WORD *)v9 + 14) = 500;
              v9[4] = 0;
              v16 = *(void (__fastcall **)(_DWORD *, __int64 *, __int64))(v2 + 408);
              v19 = 767LL;
              v20 = 0;
              v21 = 201326592;
              v16(v9 + 9, &v19, a1);
              *((_WORD *)v9 + 21) = FL_HTONS(3702);
              *((_WORD *)v9 + 22) = 500;
              v9[8] = 0;
            }
            *(_QWORD *)(a1 + 880) = v9;
            *(_WORD *)(a1 + 878) = v8;
            *(_DWORD *)(a1 + 872) = *(_DWORD *)(a1 + 872) ^ (*(_DWORD *)(a1 + 872) ^ (2 * *(unsigned __int8 *)(v2 + 640))) & 2 | 1;
          }
        }
        else
        {
          FlpPCFLogEvent(a1, -2147479357, 0, 0);
        }
      }
    }
  }
}
