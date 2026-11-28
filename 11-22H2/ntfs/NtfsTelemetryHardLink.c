/*
 * XREFs of NtfsTelemetryHardLink @ 0x1C015C3F8
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C015A684 (NtfsSetLinkInfo.c)
 * Callees:
 *     RtlStringCbCopyNW @ 0x1C00257C8 (RtlStringCbCopyNW.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002583C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C0025CE4 (_tlgKeywordOn.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1C0025E50 (_tlgCreate1Sz_wchar_t.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryHardLink(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  int v6; // ebx
  bool v7; // si
  _WORD *v8; // rdx
  unsigned int v9; // eax
  __int64 v10; // r8
  unsigned int v11; // eax
  int v12; // edi
  __int64 v13; // rcx
  _DWORD v14[4]; // [rsp+30h] [rbp-E8h] BYREF
  int v15; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+48h] [rbp-D0h] BYREF
  _BYTE v17[32]; // [rsp+50h] [rbp-C8h] BYREF
  __int64 *v18; // [rsp+70h] [rbp-A8h]
  int v19; // [rsp+78h] [rbp-A0h]
  int v20; // [rsp+7Ch] [rbp-9Ch]
  __int64 v21; // [rsp+80h] [rbp-98h]
  int v22; // [rsp+88h] [rbp-90h]
  int v23; // [rsp+8Ch] [rbp-8Ch]
  int *v24; // [rsp+90h] [rbp-88h]
  int v25; // [rsp+98h] [rbp-80h]
  int v26; // [rsp+9Ch] [rbp-7Ch]
  __int64 v27; // [rsp+A0h] [rbp-78h]
  int v28; // [rsp+A8h] [rbp-70h]
  int v29; // [rsp+ACh] [rbp-6Ch]
  __int64 v30; // [rsp+B0h] [rbp-68h]
  int v31; // [rsp+B8h] [rbp-60h]
  int v32; // [rsp+BCh] [rbp-5Ch]
  _BYTE v33[16]; // [rsp+C0h] [rbp-58h] BYREF
  _DWORD *v34; // [rsp+D0h] [rbp-48h]
  int v35; // [rsp+D8h] [rbp-40h]
  int v36; // [rsp+DCh] [rbp-3Ch]

  v6 = 0;
  memset(&v14[1], 0, 12);
  v7 = 0;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 8636), 1u);
  v8 = (_WORD *)(MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8952));
  if ( (__int64)v8 > qword_1C00A7D60 )
  {
    *(_QWORD *)(a1 + 8952) = MEMORY[0xFFFFF78000000014];
    v9 = *a2;
    if ( (unsigned __int16)v9 >= 2u )
    {
      v10 = *a2;
      v11 = v9 >> 1;
      v12 = v11 - 1;
      if ( (int)(v11 - 1) >= 0 )
      {
        v13 = v11 - 1LL;
        v8 = (_WORD *)(*((_QWORD *)a2 + 1) + 2 * v13);
        while ( *v8 != 46 )
        {
          --v12;
          --v8;
          if ( --v13 < 0 )
            goto LABEL_10;
        }
        v6 = v10 - 2 * v12;
      }
LABEL_10:
      if ( a3 )
        v7 = IoGetSilo(a3, v8, v10) != 0;
      if ( v12 >= 0 && v6 > 0 )
      {
        *(_QWORD *)&v14[2] = ExAllocatePoolWithTag((POOL_TYPE)528, v6, 0x3066744Eu);
        v14[1] = RtlStringCbCopyNW(
                   *(NTSTRSAFE_PWSTR *)&v14[2],
                   v6,
                   (STRSAFE_PCNZWCH)(*((_QWORD *)a2 + 1) + 2LL + 2LL * v12),
                   v6 - 2LL);
      }
      if ( v14[1] >= 0 && (unsigned int)dword_1C00A70B8 > 4 && tlgKeywordOn((__int64)&dword_1C00A70B8, 0x400000000000LL) )
      {
        v16 = 0x1000000LL;
        v18 = &v16;
        v19 = 8;
        v20 = 0;
        v21 = a1 + 7904;
        v22 = 16;
        v23 = 0;
        v15 = *(_DWORD *)(a1 + 8616);
        v24 = &v15;
        v25 = 4;
        v26 = 0;
        v27 = a1 + 8592;
        v28 = 16;
        v29 = 0;
        v30 = a1 + 8608;
        v31 = 8;
        v32 = 0;
        tlgCreate1Sz_wchar_t((__int64)v33, *(const WCHAR **)&v14[2]);
        LOBYTE(v14[0]) = v7;
        v34 = v14;
        v35 = 1;
        v36 = 0;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1C00A70B8,
          (unsigned __int8 *)dword_1C007D7B9,
          0LL,
          0LL,
          9u,
          (PEVENT_DATA_DESCRIPTOR)v17);
      }
      if ( *(_QWORD *)&v14[2] )
        ExFreePoolWithTag(*(PVOID *)&v14[2], 0);
    }
  }
}
