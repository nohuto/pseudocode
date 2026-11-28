/*
 * XREFs of Wow64RedirectKeyPathInternal @ 0x18005DDC0
 * Callers:
 *     ConstructKernelKeyPath @ 0x180047C20 (ConstructKernelKeyPath.c)
 * Callees:
 *     LookupRedirectionNode @ 0x18005E1F0 (LookupRedirectionNode.c)
 *     PathReplaceGreedy @ 0x18005E470 (PathReplaceGreedy.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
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
  unsigned __int16 *v10; // r12
  unsigned int v11; // ecx
  __int64 MaximumLength; // rbx
  __int16 v13; // r8
  __int64 v14; // rdi
  WCHAR *Heap; // rax
  NTSTATUS appended; // r12d
  unsigned __int16 v17; // bx
  int Buffer; // eax
  __int16 v19; // di
  unsigned __int16 v20; // r15
  __int64 v21; // r14
  int v22; // edx
  __int64 v23; // rcx
  __int64 v24; // rax
  unsigned __int16 v25; // bx
  unsigned __int16 v26; // dx
  int v27; // r11d
  char v28; // dl
  unsigned __int16 v29; // r8
  int v30; // r14d
  char v31; // al
  __int16 v33; // r8
  unsigned __int16 v34; // di
  __int64 v35; // r9
  __int16 v36; // r10
  __int16 v37; // dx
  PUNICODE_STRING v38; // r8
  unsigned __int16 *v39; // rdx
  __int16 v40; // r9
  char v41[4]; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int16 v42; // [rsp+34h] [rbp-55h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-51h] BYREF
  UNICODE_STRING Source; // [rsp+48h] [rbp-41h] BYREF
  PWCH v45; // [rsp+58h] [rbp-31h]
  PUNICODE_STRING Destination; // [rsp+60h] [rbp-29h]
  unsigned __int16 *v47; // [rsp+68h] [rbp-21h]
  __int16 v48; // [rsp+70h] [rbp-19h]
  _WORD v49[7]; // [rsp+72h] [rbp-17h]

  v6 = 0;
  Destination = a3;
  *(_BYTE *)a4 = 0;
  *(_DWORD *)(a4 + 2) = 0;
  *(_DWORD *)(a4 + 8) = 0;
  if ( ((a5 - 256) & 0xFFFFFEFF) != 0 )
    return 3221225485LL;
  if ( a6 != 332 )
  {
    if ( a6 == 452 )
    {
      v10 = (unsigned __int16 *)&WowArmNodeString;
      goto LABEL_4;
    }
    return 3221225485LL;
  }
  v10 = (unsigned __int16 *)&Wowx86NodeString;
LABEL_4:
  v11 = *v10;
  MaximumLength = a2->MaximumLength;
  v47 = v10;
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
  if ( appended < 0 )
    goto LABEL_34;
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
    Buffer = (_DWORD)v45 + 2 * v42;
    v22 = *(_DWORD *)(v21 + 36);
    v45 += v42;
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
    while ( *((_WORD *)&v47 + v26 + 3) == v49[v26 - 1] )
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
  v30 = v25 - 2;
  if ( v30 > 2 )
  {
    do
    {
      if ( *((_WORD *)&v47 + v29 + 3) != v49[v29 - 1] )
        v28 = 1;
      v29 += 2;
    }
    while ( v29 < v30 );
  }
  *(_BYTE *)a4 = v28;
  if ( !v6 || v27 != 512 )
  {
    v31 = v28;
    if ( v25 <= 2u )
      goto LABEL_33;
    v33 = *((_WORD *)&v47 + v25 + 2);
    if ( *((_WORD *)&v47 + v25 + 1) == v33 || v33 == *((_WORD *)&v47 + v25 + 3) )
      goto LABEL_33;
    *(_BYTE *)a4 = 1;
LABEL_43:
    v34 = 1;
    while ( 1 )
    {
      v35 = *((unsigned __int16 *)&v47 + v34 + 3);
      v36 = v49[v34 - 1];
      v37 = v36 - v35;
      if ( v34 == 1 )
        goto LABEL_49;
      if ( v34 != 2 )
      {
        if ( v34 == 3 )
          goto LABEL_49;
        if ( v34 != 4 )
          break;
      }
      if ( v6 )
      {
        if ( v34 == v30 && v27 == 512 )
        {
          *(_DWORD *)&Source.Length = 1572888;
          Source.Buffer = L"\\WOW6432Node";
          goto LABEL_50;
        }
      }
      else if ( v36 == *((_WORD *)&v47 + v25 + 3) )
      {
        goto LABEL_49;
      }
LABEL_51:
      v27 = a5;
      if ( ++v34 >= v25 )
        goto LABEL_52;
    }
    if ( v34 == 5 )
    {
LABEL_49:
      Source.MaximumLength = 2 * v37;
      Source.Length = 2 * v37;
      Source.Buffer = &DestinationString.Buffer[v35];
    }
LABEL_50:
    appended = RtlAppendUnicodeStringToString(Destination, &Source);
    if ( appended < 0 )
      goto LABEL_34;
    goto LABEL_51;
  }
  if ( v25 > 2u && *((_WORD *)&v47 + v25 + 1) == *((_WORD *)&v47 + v25 + 2) )
  {
    *(_BYTE *)a4 = 1;
    v28 = 1;
  }
  v31 = v28;
LABEL_33:
  if ( v31 )
  {
    if ( v25 <= 1u )
    {
LABEL_52:
      v38 = Destination;
      v39 = v47;
      v40 = 2 * v49[0];
      *(_WORD *)(a4 + 2) = 2 * v49[0];
      *(_WORD *)(a4 + 4) = v38->Length - v40;
      appended = PathReplaceGreedy(&Wowx86NodeString, v39, v38);
      goto LABEL_34;
    }
    goto LABEL_43;
  }
LABEL_34:
  if ( DestinationString.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  return (unsigned int)appended;
}
