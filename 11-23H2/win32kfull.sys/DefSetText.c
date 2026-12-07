/*
 * XREFs of DefSetText
 * Callers:
 *     NtUserDefSetText
 *     xxxRealDefWindowProc
 * Callees:
 *     ?getStrName@ProtectedLargeUnicodeStringWNDstrName@tagWND@@QEBAPEAU_LARGE_UNICODE_STRING@@AEAU3@@Z
 *     DesktopVerifyHeapLargeUnicodeString
 *     DwmAsyncTextChange
 *     Feature_3003359545__private_IsEnabledDeviceUsage
 *     memmove
 */

__int64 __fastcall DefSetText(__int64 *a1, unsigned int *a2)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  unsigned __int64 *v7; // r12
  __int64 v8; // rsi
  ULONG v9; // edx
  unsigned int v10; // r14d
  int v11; // esi
  unsigned int v12; // ecx
  int v13; // edx
  ULONG v14; // edx
  PVOID *v15; // r15
  struct _LARGE_UNICODE_STRING *StrName; // rax
  char *Heap; // rsi
  BOOL v18; // r13d
  WCHAR *v19; // rcx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rbx
  void *v24; // rax
  _OWORD v25[4]; // [rsp+40h] [rbp-48h] BYREF
  ULONG BytesInUnicodeString; // [rsp+A0h] [rbp+18h] BYREF
  __int64 *v27; // [rsp+A8h] [rbp+20h]

  BytesInUnicodeString = 0;
  if ( (unsigned int)Feature_3003359545__private_IsEnabledDeviceUsage() )
  {
    v5 = a1[5];
    if ( *(char *)(v5 + 20) < 0 || *(char *)(v5 + 19) < 0 )
    {
      return 1LL;
    }
  }
  v7 = (unsigned __int64 *)(a1 + 3);
  v27 = a1 + 3;
  v8 = a1[3];
  if ( !v8 || !a2 || !*((_QWORD *)a2 + 1) )
  {
    v11 = 1;
    v10 = 1;
    goto LABEL_36;
  }
  v9 = *a2;
  if ( *a2 >= 0x3FFFFFFE )
  {
    v10 = 0;
    v11 = 1;
LABEL_36:
    *(_DWORD *)(a1[5] + 184) = 0;
    goto LABEL_37;
  }
  v12 = v9 & 0xFFFFFFFE;
  v13 = 2 * v9;
  if ( (a2[1] & 0x80000000) == 0 )
  {
    v13 = v12;
  }
  v14 = v13 + 2;
  BytesInUnicodeString = v14;
  v15 = (PVOID *)(a1 + 23);
  if ( a1[23] )
  {
    v25[0] = 0LL;
    StrName = tagWND::ProtectedLargeUnicodeStringWNDstrName::getStrName(
                (tagWND::ProtectedLargeUnicodeStringWNDstrName *)(a1 + 23),
                (struct _LARGE_UNICODE_STRING *)v25);
    DesktopVerifyHeapLargeUnicodeString(v8, (ULONG_PTR)StrName);
    v14 = BytesInUnicodeString;
  }
  v4 = *(_DWORD *)(a1[5] + 188) & 0x7FFFFFFF;
  if ( (unsigned int)v4 >= v14 )
  {
LABEL_28:
    v11 = 1;
    v18 = 1;
    if ( *a2 )
    {
      v19 = (WCHAR *)*v15;
      if ( (a2[1] & 0x80000000) != 0 )
      {
        v18 = RtlMultiByteToUnicodeN(v19, v14, &BytesInUnicodeString, *((const CHAR **)a2 + 1), *a2) >= 0;
        v14 = BytesInUnicodeString + 2;
        BytesInUnicodeString += 2;
      }
      else
      {
        memmove(v19, *((const void **)a2 + 1), *a2);
        v14 = BytesInUnicodeString;
      }
    }
    v4 = a1[5];
    if ( v18 )
    {
      *(_DWORD *)(v4 + 184) = v14 - 2;
      v4 = (unsigned __int64)*(unsigned int *)(a1[5] + 184) >> 1;
      *((_WORD *)*v15 + v4) = 0;
      v10 = 1;
    }
    else
    {
      *(_DWORD *)(v4 + 184) = 0;
      v10 = 0;
    }
    goto LABEL_37;
  }
  if ( *v15 )
  {
    RtlFreeHeap(*(PVOID *)(v8 + 136), 0, *v15);
    v14 = BytesInUnicodeString;
  }
  if ( (*(_DWORD *)(v8 + 48) & 8) != 0 )
  {
    Heap = 0LL;
  }
  else
  {
    Heap = (char *)RtlAllocateHeap(*(PVOID *)(v8 + 136), 0, v14);
    if ( !Heap )
    {
      v4 = gpsi;
      if ( (*gpsi & 0x100) != 0 )
      {
        _InterlockedAnd(gpsi, 0xFFFFFEFF);
        UserLogError(2147483891LL);
      }
    }
  }
  if ( Heap )
  {
    v4 = a1[5] - a1[6];
    *(_QWORD *)(a1[5] + 192) = &Heap[-v4];
  }
  else
  {
    *(_QWORD *)(a1[5] + 192) = 0LL;
  }
  *v15 = Heap;
  *(_DWORD *)(a1[5] + 184) = 0;
  if ( *v15 )
  {
    *(_DWORD *)(a1[5] + 188) ^= (*(_DWORD *)(a1[5] + 188) ^ BytesInUnicodeString) & 0x7FFFFFFF;
    v14 = BytesInUnicodeString;
    goto LABEL_28;
  }
  *(_DWORD *)(a1[5] + 188) &= 0x80000000;
  v10 = 0;
  v11 = 1;
LABEL_37:
  v20 = 0;
  v21 = a1[13];
  if ( v21 )
  {
    v22 = 0LL;
    v4 = *v7;
    if ( *v7 )
    {
      v4 = *(_QWORD *)(v4 + 8);
      if ( v4 )
      {
        v22 = *(_QWORD *)(v4 + 24);
      }
    }
    if ( v21 == v22 )
    {
      v20 = 1;
    }
  }
  if ( !v20 || !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v11 = 0;
  }
  if ( v11 )
  {
    v23 = *a1;
    v24 = (void *)ReferenceDwmApiPort(v4);
    DwmAsyncTextChange(v24, v23);
  }
  return v10;
}
