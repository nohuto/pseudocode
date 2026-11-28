/*
 * XREFs of Fl8pPCFInitializeInterface @ 0x1C00A3E40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     FL_HTONS @ 0x1C01BAC2C (FL_HTONS.c)
 *     FlpPCFLogEvent @ 0x1C01BD0BC (FlpPCFLogEvent.c)
 */

void __fastcall Fl8pPCFInitializeInterface(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rcx
  __int16 v5; // r14
  int v6; // eax
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // r15
  __int64 Pool3; // rdi
  int v10; // edx
  __int16 v11; // r12
  void (__fastcall *v12)(__int64, int *, __int64); // rax
  __int64 v13; // rdx
  void (__fastcall *v14)(__int64, int *, __int64); // rax
  __int64 v15; // rdx
  void (__fastcall *v16)(__int64, __int64 *, __int64); // rax
  void (__fastcall *v17)(__int64, __int64 *, __int64); // rax
  __int64 v18; // rdx
  void (__fastcall *v19)(__int64, __int64 *, __int64); // rax
  __int64 v20; // rdx
  int v21; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v22[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h] BYREF
  int v24; // [rsp+50h] [rbp-10h]
  int v25; // [rsp+54h] [rbp-Ch]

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
          v22[0] = 1LL;
          v22[1] = 0LL;
          if ( v5 != 2 )
            v7 = 3;
          v8 = v7;
          Pool3 = ExAllocatePool3(64LL, 16LL * v7, 1735289926LL, v22, 1);
          if ( Pool3 )
          {
            v11 = FL_HTONS(5355LL, 0LL);
            if ( v5 == (_WORD)v10 + 2 )
            {
              *(_DWORD *)Pool3 = v10;
              *(_DWORD *)(Pool3 + 16) = v10;
              v12 = *(void (__fastcall **)(__int64, int *, __int64))(v2 + 408);
              v21 = -67108640;
              v12(Pool3 + 36, &v21, a1);
              *(_WORD *)(Pool3 + 42) = v11;
              v21 = -83886097;
              *(_DWORD *)(Pool3 + 32) = 0;
              *(_WORD *)(Pool3 + 44) = 500;
              (*(void (__fastcall **)(__int64, int *, __int64))(v2 + 408))(Pool3 + 52, &v21, a1);
              *(_WORD *)(Pool3 + 58) = FL_HTONS(1900LL, v13);
              *(_WORD *)(Pool3 + 60) = 500;
              *(_DWORD *)(Pool3 + 48) = 0;
              v14 = *(void (__fastcall **)(__int64, int *, __int64))(v2 + 408);
              v21 = -83886097;
              v14(Pool3 + 68, &v21, a1);
              *(_WORD *)(Pool3 + 74) = FL_HTONS(3702LL, v15);
              *(_WORD *)(Pool3 + 76) = 500;
              *(_DWORD *)(Pool3 + 64) = 0;
            }
            else
            {
              v16 = *(void (__fastcall **)(__int64, __int64 *, __int64))(v2 + 408);
              v24 = v10;
              v23 = 767LL;
              v25 = 50331904;
              v16(Pool3 + 4, &v23, a1);
              *(_WORD *)(Pool3 + 10) = v11;
              v23 = 767LL;
              *(_DWORD *)Pool3 = 0;
              v24 = 0;
              *(_WORD *)(Pool3 + 12) = 500;
              v17 = *(void (__fastcall **)(__int64, __int64 *, __int64))(v2 + 408);
              v25 = 201326592;
              v17(Pool3 + 20, &v23, a1);
              *(_WORD *)(Pool3 + 26) = FL_HTONS(1900LL, v18);
              *(_WORD *)(Pool3 + 28) = 500;
              *(_DWORD *)(Pool3 + 16) = 0;
              v19 = *(void (__fastcall **)(__int64, __int64 *, __int64))(v2 + 408);
              v23 = 767LL;
              v24 = 0;
              v25 = 201326592;
              v19(Pool3 + 36, &v23, a1);
              *(_WORD *)(Pool3 + 42) = FL_HTONS(3702LL, v20);
              *(_WORD *)(Pool3 + 44) = 500;
              *(_DWORD *)(Pool3 + 32) = 0;
            }
            *(_QWORD *)(a1 + 880) = Pool3;
            *(_WORD *)(a1 + 878) = v8;
            *(_DWORD *)(a1 + 872) = *(_DWORD *)(a1 + 872) ^ (*(_DWORD *)(a1 + 872) ^ (2 * *(unsigned __int8 *)(v2 + 640))) & 2 | 1;
          }
        }
        else
        {
          FlpPCFLogEvent(a1, 2147487939LL, 0LL, 0LL);
        }
      }
    }
  }
}
