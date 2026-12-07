/*
 * XREFs of VrpPostQueryKey
 * Callers:
 *     VrpRegistryCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwActivityIdControl
 *     ExGetPreviousMode
 *     VrpCleanupBufferParameter
 *     VrpOutputBufferParameter
 *     VrpProcessBufferParameter
 *     VrpUpdateKeyInformation
 */

__int64 __fastcall VrpPostQueryKey(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // r14
  KPROCESSOR_MODE PreviousMode; // al
  int v5; // ebx
  __int64 *v6; // r15
  char v7; // si
  unsigned int v8; // eax
  int v9; // ecx
  int v11; // eax
  int v12; // eax
  __int64 *v13; // rcx
  unsigned __int8 *v14; // rdx
  bool v15; // zf
  ULONG v16; // [rsp+28h] [rbp-79h]
  int updated; // [rsp+38h] [rbp-69h] BYREF
  int v18; // [rsp+3Ch] [rbp-65h] BYREF
  void *v19; // [rsp+40h] [rbp-61h] BYREF
  void *v20; // [rsp+48h] [rbp-59h] BYREF
  __int64 v21; // [rsp+50h] [rbp-51h]
  GUID ActivityId; // [rsp+58h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v23[2]; // [rsp+68h] [rbp-39h] BYREF
  __int64 *v24; // [rsp+88h] [rbp-19h]
  __int64 v25; // [rsp+90h] [rbp-11h]
  _QWORD *v26; // [rsp+98h] [rbp-9h]
  __int64 v27; // [rsp+A0h] [rbp-1h] BYREF
  int *v28; // [rsp+A8h] [rbp+7h]
  _QWORD v29[3]; // [rsp+B0h] [rbp+Fh] BYREF

  v21 = a1;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  v2 = *(_QWORD *)(a1 + 40);
  v3 = *(_QWORD *)(a1 + 16);
  v19 = 0LL;
  PreviousMode = ExGetPreviousMode();
  v5 = *(_DWORD *)(a1 + 8);
  v6 = &EmptyUnicodeString;
  v20 = 0LL;
  v7 = PreviousMode;
  if ( v5 < 0 && v5 != -1073741789 && v5 != -2147483643 )
  {
    goto LABEL_29;
  }
  v8 = *(_DWORD *)(v3 + 8);
  if ( v8 > 8 )
  {
    goto LABEL_4;
  }
  v9 = 283;
  if ( !_bittest(&v9, v8) )
  {
    goto LABEL_4;
  }
  if ( (unsigned int)dword_140C04420 > 5 )
  {
    v13 = (__int64 *)(v2 + 16);
    v18 = *(_DWORD *)(v3 + 8);
    v25 = 4LL;
    v24 = (__int64 *)&v18;
    if ( !*(_QWORD *)(v2 + 24) )
    {
      v13 = &EmptyUnicodeString;
    }
    v27 = 2LL;
    v26 = v29;
    v28 = (int *)v13[1];
    v29[0] = *(unsigned __int16 *)v13;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140C04420,
      (unsigned __int8 *)byte_14003A5D8,
      &ActivityId,
      0LL,
      5u,
      v23);
  }
  if ( (*(_DWORD *)(v2 + 36) & 0x20000000) == 0 )
  {
    v11 = *(_DWORD *)(v3 + 8);
    if ( v11 != 3 && v11 != 8 )
    {
LABEL_4:
      if ( v5 >= 0 )
      {
        goto LABEL_5;
      }
      goto LABEL_29;
    }
  }
  v5 = VrpProcessBufferParameter(v7, *(_QWORD *)(v3 + 16), *(_DWORD *)(v3 + 24), &v19);
  if ( v5 < 0
    || (v5 = VrpOutputBufferParameter(v7, v19, *(_DWORD *)(v3 + 24), (const void **)(v3 + 16)), v5 < 0)
    || (v5 = VrpProcessBufferParameter(v7, *(_QWORD *)(v3 + 32), 4u, &v20), v5 < 0)
    || (v5 = VrpOutputBufferParameter(v7, v20, 4u, (const void **)(v3 + 32)), v5 < 0)
    || (updated = VrpUpdateKeyInformation(
                    *(_DWORD *)(v3 + 8),
                    (int *)v19,
                    *(_DWORD *)(v3 + 24),
                    (UINT *)v20,
                    (const void **)(v2 + 16),
                    *(_DWORD *)(v2 + 36)),
        v5 = updated,
        updated < 0)
    && updated != -2147483643
    && updated != -1073741789 )
  {
LABEL_29:
    if ( v5 != -1073740541 && (unsigned int)dword_140C04420 > 2 )
    {
      if ( *(_QWORD *)(v2 + 24) )
      {
        v6 = (__int64 *)(v2 + 16);
      }
      updated = v5;
      v24 = &v27;
      v14 = (unsigned __int8 *)word_14003A80A;
      v26 = (_QWORD *)v6[1];
      LODWORD(v27) = *(unsigned __int16 *)v6;
      v28 = &updated;
      v16 = 5;
LABEL_34:
      v25 = 2LL;
      HIDWORD(v27) = 0;
      v29[0] = 4LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C04420, v14, &ActivityId, 0LL, v16, v23);
      goto LABEL_5;
    }
    goto LABEL_5;
  }
  v12 = VrpOutputBufferParameter(v7, *(void **)(v3 + 16), *(_DWORD *)(v3 + 24), (const void **)&v19);
  if ( v12 < 0 || (v12 = VrpOutputBufferParameter(v7, *(void **)(v3 + 32), 4u, (const void **)&v20), v12 < 0) )
  {
    v5 = v12;
    goto LABEL_29;
  }
  *(_DWORD *)(v21 + 24) = updated;
  v5 = -1073740541;
  if ( (unsigned int)dword_140C04420 > 5 )
  {
    v15 = *(_QWORD *)(v2 + 24) == 0LL;
    v29[2] = 4LL;
    v14 = (unsigned __int8 *)byte_14003A888;
    if ( !v15 )
    {
      v6 = (__int64 *)(v2 + 16);
    }
    v24 = &v27;
    v26 = (_QWORD *)v6[1];
    LODWORD(v27) = *(unsigned __int16 *)v6;
    v18 = *(_DWORD *)(v3 + 8);
    v28 = &v18;
    v29[1] = &updated;
    v16 = 6;
    goto LABEL_34;
  }
LABEL_5:
  VrpCleanupBufferParameter(v7, &v19);
  VrpCleanupBufferParameter(v7, &v20);
  return (unsigned int)v5;
}
