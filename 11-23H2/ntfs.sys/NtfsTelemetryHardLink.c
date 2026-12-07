/*
 * XREFs of NtfsTelemetryHardLink
 * Callers:
 *     NtfsSetLinkInfo
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     RtlStringCbCopyNW
 */

void __fastcall NtfsTelemetryHardLink(__int64 a1, unsigned __int16 *a2, _FILE_OBJECT *a3)
{
  int v6; // ebx
  bool v7; // si
  unsigned int v8; // eax
  int v9; // r8d
  unsigned int v10; // eax
  int v11; // edi
  __int64 v12; // rcx
  _WORD *v13; // rdx
  _DWORD v14[4]; // [rsp+30h] [rbp-E8h] BYREF
  int v15; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+48h] [rbp-D0h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+50h] [rbp-C8h] BYREF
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
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(a1 + 8952) > qword_1C00A7D60 )
  {
    *(_QWORD *)(a1 + 8952) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v8 = *a2;
    if ( (unsigned __int16)v8 >= 2u )
    {
      v9 = *a2;
      v10 = v8 >> 1;
      v11 = v10 - 1;
      if ( (int)(v10 - 1) >= 0 )
      {
        v12 = v10 - 1LL;
        v13 = (_WORD *)(*((_QWORD *)a2 + 1) + 2 * v12);
        while ( *v13 != 46 )
        {
          --v11;
          --v13;
          if ( --v12 < 0 )
          {
            goto LABEL_10;
          }
        }
        v6 = v9 - 2 * v11;
      }
LABEL_10:
      if ( a3 )
      {
        v7 = IoGetSilo(a3) != 0LL;
      }
      if ( v11 >= 0 && v6 > 0 )
      {
        *(_QWORD *)&v14[2] = ExAllocatePoolWithTag((POOL_TYPE)528, v6, '0ftN');
        v14[1] = RtlStringCbCopyNW(
                   *(NTSTRSAFE_PWSTR *)&v14[2],
                   v6,
                   (STRSAFE_PCNZWCH)(*((_QWORD *)a2 + 1) + 2LL + 2LL * v11),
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
          &v17);
      }
      if ( *(_QWORD *)&v14[2] )
      {
        ExFreePoolWithTag(*(PVOID *)&v14[2], 0);
      }
    }
  }
}
