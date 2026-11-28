/*
 * XREFs of ?GetUnMarshalledUserName@@YAKPEBGPEAHPEAPEAG@Z @ 0x1400A6378
 * Callers:
 *     ParseUserInfo @ 0x1400A69E8 (ParseUserInfo.c)
 * Callees:
 *     StringCchLengthW @ 0x140055D00 (StringCchLengthW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140078D50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall GetUnMarshalledUserName(const WCHAR *a1, int *a2, unsigned __int16 **a3)
{
  unsigned int v3; // ebx
  unsigned __int16 *v6; // rdi
  int v7; // eax
  size_t **v8; // r14
  size_t v9; // rsi
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v11; // rax
  HANDLE v12; // rax
  size_t pcchLength[5]; // [rsp+20h] [rbp-28h] BYREF
  int v15; // [rsp+60h] [rbp+18h] BYREF
  PVOID Buffer; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  *a3 = 0LL;
  pcchLength[0] = 0LL;
  Buffer = 0LL;
  v6 = 0LL;
  if ( !CredUnmarshalCredentialW(a1, (PCRED_MARSHAL_TYPE)&v15, &Buffer) )
  {
    *a2 = 0;
    goto LABEL_10;
  }
  v7 = v15 - 2;
  *a2 = 1;
  if ( (v7 & 0xFFFFFFFD) != 0 )
    goto LABEL_5;
  v8 = (size_t **)Buffer;
  if ( StringCchLengthW(*(STRSAFE_PCNZWCH *)Buffer, 0x7FFFFFFFuLL, pcchLength) < 0 )
    goto LABEL_5;
  v9 = pcchLength[0] + 1;
  ProcessHeap = GetProcessHeap();
  v11 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, 2 * v9);
  v6 = v11;
  if ( v11 )
  {
    if ( StringCchCopyW(v11, v9, *v8) < 0 )
    {
LABEL_5:
      v3 = 13;
      goto LABEL_10;
    }
    *a3 = v6;
    v6 = 0LL;
  }
  else
  {
    v3 = 14;
  }
LABEL_10:
  if ( Buffer )
    CredFree(Buffer);
  if ( v6 )
  {
    v12 = GetProcessHeap();
    HeapFree(v12, 0, v6);
  }
  return v3;
}
