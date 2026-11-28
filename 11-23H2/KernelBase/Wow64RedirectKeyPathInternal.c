/*
 * XREFs of Wow64RedirectKeyPathInternal @ 0x18004B2B4
 * Callers:
 *     ConstructKernelKeyPath @ 0x180030E30 (ConstructKernelKeyPath.c)
 * Callees:
 *     LookupRedirectionNode @ 0x18004B6F0 (LookupRedirectionNode.c)
 *     PathReplaceGreedy @ 0x18004B940 (PathReplaceGreedy.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 __fastcall Wow64RedirectKeyPathInternal(
        __int64 a1,
        const UNICODE_STRING *a2,
        _UNICODE_STRING *a3,
        __int64 a4,
        int a5,
        __int16 a6)
{
  char v6; // r13
  unsigned __int16 *v10; // r14
  unsigned int v11; // ecx
  __int64 MaximumLength; // rbx
  __int16 v13; // r8
  __int64 v14; // rdi
  WCHAR *Heap; // rax
  NTSTATUS appended; // r12d
  unsigned __int16 v17; // bx
  int Buffer; // eax
  __int16 v19; // di
  unsigned __int16 v20; // r14
  __int64 v21; // r15
  int v22; // edx
  __int64 v23; // rcx
  __int64 v24; // rax
  unsigned __int16 v25; // bx
  unsigned __int16 v26; // dx
  int v27; // r10d
  char v28; // dl
  unsigned __int16 v29; // r9
  unsigned __int16 *v30; // r14
  int v31; // r11d
  char v32; // al
  unsigned __int16 v33; // di
  __int64 v34; // r9
  __int16 v35; // r10
  __int16 v36; // dx
  PUNICODE_STRING v37; // r8
  __int16 v38; // r9
  __int16 v40; // r9
  char v41[4]; // [rsp+30h] [rbp-59h] BYREF
  int v42; // [rsp+34h] [rbp-55h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-51h] BYREF
  UNICODE_STRING Source; // [rsp+48h] [rbp-41h] BYREF
  PWCH v45; // [rsp+58h] [rbp-31h]
  unsigned __int16 *v46; // [rsp+60h] [rbp-29h]
  PUNICODE_STRING Destination; // [rsp+68h] [rbp-21h]
  __int16 v48; // [rsp+70h] [rbp-19h]
  _WORD v49[7]; // [rsp+72h] [rbp-17h]

  v6 = 0;
  Destination = a3;
  *(_BYTE *)a4 = 0;
  *(_DWORD *)(a4 + 2) = 0;
  *(_DWORD *)(a4 + 8) = 0;
  if ( ((a5 - 256) & 0xFFFFFEFF) != 0 )
    return 3221225485LL;
  if ( a6 == 332 )
  {
    v10 = (unsigned __int16 *)&Wowx86NodeString;
    goto LABEL_4;
  }
  if ( a6 != 452 )
    return 3221225485LL;
  v10 = (unsigned __int16 *)&WowArmNodeString;
LABEL_4:
  v11 = *v10;
  MaximumLength = a2->MaximumLength;
  v46 = v10;
  v13 = v11 - 24;
  if ( (unsigned __int16)v11 <= 0x18u )
    v13 = 24 - v11;
  v14 = (unsigned __int16)(a2->Length / v11 * v13);
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v14 + MaximumLength);
  *(_QWORD *)&DestinationString.Length = 0LL;
  *(_DWORD *)&DestinationString.MaximumLength = (unsigned __int16)(v14 + MaximumLength);
  DestinationString.Buffer = Heap;
  if ( !Heap )
    return 3221225495LL;
  RtlCopyUnicodeString(&DestinationString, a2);
  appended = PathReplaceGreedy(v10, &Wowx86NodeString, &DestinationString);
  if ( appended >= 0 )
  {
    v17 = 1;
    Buffer = (int)DestinationString.Buffer;
    v19 = 0;
    v20 = DestinationString.Length >> 1;
    v45 = DestinationString.Buffer;
    v48 = 0;
    if ( !a1 )
      goto LABEL_19;
    while ( 1 )
    {
      v21 = LookupRedirectionNode(a1, Buffer, v20, (unsigned int)&v42, (__int64)v41);
      if ( !v21 )
        break;
      v20 -= v42;
      v19 += v42;
      Buffer = (_DWORD)v45 + 2 * (unsigned __int16)v42;
      v22 = *(_DWORD *)(v21 + 36);
      v45 += (unsigned __int16)v42;
      if ( (v22 & 2) != 0 )
      {
        v23 = v17;
        v49[v17 - 1] = v19;
      }
      else
      {
        if ( (v22 & 4) == 0 )
          goto LABEL_13;
        v23 = v17;
        v49[v17 - 1] = v19 - 12;
        Buffer = (int)v45;
      }
      v17 += 2;
      v49[v23] = v19;
LABEL_13:
      v6 = v22 & 1;
      if ( (v22 & 8) != 0 )
        *(_DWORD *)(a4 + 8) |= 1u;
      a1 = *(_QWORD *)(v21 + 8);
      if ( !a1 )
        goto LABEL_18;
    }
    if ( !v41[0] )
      goto LABEL_19;
LABEL_18:
    *(_DWORD *)(a4 + 8) |= 0x400u;
LABEL_19:
    v24 = v17;
    v25 = v17 + 1;
    v49[v24 - 1] = DestinationString.Length >> 1;
    v26 = 2;
    if ( v25 <= 2u )
    {
LABEL_22:
      v27 = a5;
    }
    else
    {
      while ( *((_WORD *)&Destination + v26 + 3) == v49[v26 - 1] )
      {
        v26 += 2;
        if ( v26 >= v25 )
          goto LABEL_22;
      }
      *(_DWORD *)(a4 + 8) |= 0xA00u;
      v27 = 512;
      a5 = 512;
    }
    v28 = *(_BYTE *)a4;
    v29 = 2;
    v30 = v46;
    v31 = v25 - 2;
    v42 = v31;
    if ( v31 > 2 )
    {
      do
      {
        if ( *((_WORD *)&Destination + v29 + 3) != v49[v29 - 1] )
          v28 = 1;
        v29 += 2;
      }
      while ( v29 < v31 );
    }
    *(_BYTE *)a4 = v28;
    if ( v6 && v27 == 512 )
    {
      if ( v25 > 2u && *((_WORD *)&Destination + v25 + 1) == *((_WORD *)&Destination + v25 + 2) )
      {
        *(_BYTE *)a4 = 1;
        v28 = 1;
      }
      v32 = v28;
      goto LABEL_30;
    }
    v32 = v28;
    if ( v25 > 2u )
    {
      v40 = *((_WORD *)&Destination + v25 + 2);
      if ( *((_WORD *)&Destination + v25 + 1) != v40 && v40 != *((_WORD *)&Destination + v25 + 3) )
      {
        *(_BYTE *)a4 = 1;
        v33 = 1;
        while ( 1 )
        {
LABEL_32:
          v34 = *((unsigned __int16 *)&Destination + v33 + 3);
          v35 = v49[v33 - 1];
          v36 = v35 - v34;
          if ( v33 == 1 )
            goto LABEL_35;
          if ( v33 != 2 )
          {
            if ( v33 == 3 )
              goto LABEL_35;
            if ( v33 != 4 )
              break;
          }
          if ( v6 )
          {
            if ( v33 == v31 && a5 == 512 )
            {
              *(_DWORD *)&Source.Length = 1572888;
              Source.Buffer = L"\\WOW6432Node";
              goto LABEL_36;
            }
          }
          else if ( v35 == *((_WORD *)&Destination + v25 + 3) )
          {
            goto LABEL_35;
          }
LABEL_38:
          if ( ++v33 >= v25 )
            goto LABEL_39;
        }
        if ( v33 == 5 )
        {
LABEL_35:
          Source.MaximumLength = 2 * v36;
          Source.Length = 2 * v36;
          Source.Buffer = &DestinationString.Buffer[v34];
        }
LABEL_36:
        appended = RtlAppendUnicodeStringToString(Destination, &Source);
        if ( appended < 0 )
          goto LABEL_40;
        v31 = v42;
        goto LABEL_38;
      }
    }
LABEL_30:
    if ( v32 )
    {
      v33 = 1;
      if ( v25 > 1u )
        goto LABEL_32;
LABEL_39:
      v37 = Destination;
      v38 = 2 * v49[0];
      *(_WORD *)(a4 + 2) = 2 * v49[0];
      *(_WORD *)(a4 + 4) = v37->Length - v38;
      appended = PathReplaceGreedy(&Wowx86NodeString, v30, v37);
    }
  }
LABEL_40:
  if ( DestinationString.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  return (unsigned int)appended;
}
