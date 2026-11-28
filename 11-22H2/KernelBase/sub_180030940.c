/*
 * XREFs of sub_180030940 @ 0x180030940
 * Callers:
 *     RegOpenKeyExInternalA @ 0x18002C150 (RegOpenKeyExInternalA.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 * Callees:
 *     sub_18002F4C0 @ 0x18002F4C0 (sub_18002F4C0.c)
 *     sub_180030E30 @ 0x180030E30 (sub_180030E30.c)
 *     sub_1800318E0 @ 0x1800318E0 (sub_1800318E0.c)
 *     sub_18005E970 @ 0x18005E970 (sub_18005E970.c)
 *     sub_18007AFEC @ 0x18007AFEC (sub_18007AFEC.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800B4EAC @ 0x1800B4EAC (sub_1800B4EAC.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_1800FFD12 @ 0x1800FFD12 (sub_1800FFD12.c)
 *     sub_180184280 @ 0x180184280 (sub_180184280.c)
 *     sub_180184778 @ 0x180184778 (sub_180184778.c)
 */

__int64 __fastcall sub_180030940(
        HANDLE KeyHandle,
        UNICODE_STRING *Source,
        int a3,
        ACCESS_MASK a4,
        _QWORD *a5,
        __int64 a6)
{
  char v7; // r12
  HANDLE v9; // r14
  UNICODE_STRING v10; // xmm6
  __m128i v11; // xmm2
  NTSTATUS v12; // edi
  NTSTATUS v13; // esi
  __int64 v14; // rdx
  ULONG v15; // esi
  __int64 v16; // rcx
  char v18; // al
  int v19; // eax
  unsigned int v20; // ecx
  int v21; // eax
  _BYTE v22[8]; // [rsp+40h] [rbp-2C8h] BYREF
  int KeySetInformation; // [rsp+48h] [rbp-2C0h] BYREF
  HANDLE v24; // [rsp+50h] [rbp-2B8h] BYREF
  ACCESS_MASK v25; // [rsp+58h] [rbp-2B0h]
  HANDLE KeyHandlea; // [rsp+60h] [rbp-2A8h] BYREF
  ULONG ResultLength; // [rsp+68h] [rbp-2A0h] BYREF
  PVOID P; // [rsp+70h] [rbp-298h] BYREF
  __int64 v29; // [rsp+78h] [rbp-290h]
  __int128 v30; // [rsp+80h] [rbp-288h] BYREF
  __int128 v31; // [rsp+90h] [rbp-278h]
  __m128i v32; // [rsp+A0h] [rbp-268h] BYREF
  _QWORD *v33; // [rsp+B0h] [rbp-258h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-248h] BYREF
  UNICODE_STRING KeyInformation; // [rsp+F0h] [rbp-218h] BYREF
  PVOID v36; // [rsp+100h] [rbp-208h]
  _BYTE v37[400]; // [rsp+120h] [rbp-1E8h] BYREF

  v7 = a3;
  v9 = KeyHandle;
  v24 = KeyHandle;
  P = Source;
  KeySetInformation = a3;
  LODWORD(KeyHandlea) = a4;
  v25 = a4;
  v33 = a5;
  v29 = a6;
  v10 = *Source;
  KeyInformation = *Source;
  if ( Source->Length < 2u || (Source->Length & 1) != 0 || !Source->Buffer || !a5 )
    return 87LL;
  *a5 = 0LL;
  Source->Length -= 2;
  LODWORD(v30) = 48;
  *((_QWORD *)&v30 + 1) = KeyHandle;
  if ( (a3 & 8) != 0 )
    DWORD2(v31) = 320;
  else
    DWORD2(v31) = 64;
  *(_QWORD *)&v31 = Source;
  v11 = 0LL;
  v32 = 0LL;
  if ( (dword_180383C58 & 2) != 0 )
  {
    v19 = sub_180184778(&v24, Source, a6);
    v9 = v24;
    if ( v19 )
    {
      memset(v37, 0, 0x182uLL);
      KeyInformation.Buffer = (PWCH)0x18200000000LL;
      v36 = v37;
      *(_QWORD *)&KeyInformation.Length = 0LL;
      v12 = sub_1800318E0(v24, Source);
      if ( v12 >= 0 )
      {
        v12 = sub_18002F4C0((__int64)&KeyInformation, v9, Source, a4, 3, v7, a5, a6);
        if ( (KeyInformation.Length & 0x20) != 0 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v36);
          v9 = v24;
        }
      }
      goto LABEL_18;
    }
    v11 = _mm_loadu_si128(&v32);
  }
  if ( a6 )
  {
    v12 = sub_18005E970(a5, a4, &v30, v7 & 0x1C, a6);
    goto LABEL_17;
  }
  *(_OWORD *)&ObjectAttributes.Length = v30;
  *(_OWORD *)&ObjectAttributes.ObjectName = v31;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = v11;
  v12 = sub_180030E30(
          a4,
          (unsigned int)&ObjectAttributes,
          (unsigned int)&KeySetInformation,
          (unsigned int)&v33,
          (__int64)v22,
          (__int64)&P);
  if ( v12 >= 0 )
  {
    v13 = NtOpenKeyEx(&KeyHandlea, a4, &ObjectAttributes, v7 & 0x1C);
    if ( P )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v9 = v24;
    }
    if ( v13 >= 0 )
    {
      if ( v22[0] )
      {
        if ( KeySetInformation )
        {
          KeySetInformation &= 0xF01u;
          v12 = NtSetInformationKey(KeyHandlea, KeySetHandleTagsInformation, &KeySetInformation, 4u);
          if ( v12 < 0 )
          {
            NtClose(KeyHandlea);
            goto LABEL_17;
          }
        }
      }
      *a5 = KeyHandlea;
    }
    v12 = v13;
  }
LABEL_17:
  if ( v12 == 1073741846 )
  {
    v12 = NtQueryKey((HANDLE)*a5, KeyCachedInformation, &KeyInformation, 0x28u, &ResultLength);
    NtClose((HANDLE)*a5);
    if ( v12 >= 0 )
      *a5 = SHIDWORD(v36);
  }
LABEL_18:
  v15 = RtlNtStatusToDosError(v12);
  v16 = 3221225524LL;
  if ( v12 == -1073741772 )
  {
    if ( byte_180383781 )
    {
      v18 = byte_180383783;
    }
    else
    {
      byte_180383782 = sub_18007AFEC(&unk_1801B6060);
      v18 = sub_18007AFEC(L"xz");
      byte_180383783 = v18;
      byte_180383781 = 1;
    }
    if ( byte_180383782 || v18 )
      v18 = 1;
    if ( v18 )
    {
      v12 = 0;
      if ( (int)sub_1800FFD12(v9, Source, a5) < 0 )
        v12 = -1073741772;
    }
    else
    {
      v12 = -1073741772;
    }
    v15 = RtlNtStatusToDosError(v12);
  }
  if ( v12 == -1073741790 && (dword_180383C58 & 1) != 0 )
  {
    if ( ((unsigned __int8)v9 & 2) != 0 )
    {
      v21 = sub_180184280(v9, Source, (__int64)a5, v29);
    }
    else
    {
      v20 = v25 & 0x1000300 | 0x2000000;
      if ( v29 )
        v21 = sub_18005E970(a5, v20, &v30, 0LL, v29);
      else
        v21 = sub_18005E970(a5, v20, &v30, 0LL, 0LL);
    }
    v12 = v21;
    if ( v21 < 0 )
      v12 = -1073741790;
    v15 = RtlNtStatusToDosError(v12);
  }
  if ( ((unsigned __int8)v9 & 2) == 0 && v12 < 0 && (unsigned __int8)sub_1800B4EAC(v16, v14) )
  {
    if ( (unsigned int)TermsrvOpenRegEntry(a5, a4, &v30) )
      v15 = RtlNtStatusToDosError(0);
  }
  *Source = v10;
  return v15;
}
