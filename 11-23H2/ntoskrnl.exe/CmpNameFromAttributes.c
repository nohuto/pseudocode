/*
 * XREFs of CmpNameFromAttributes
 * Callers:
 *     CmLoadDifferencingKey
 *     NtReplaceKey
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     IoConvertFileHandleToKernelHandle
 *     memmove
 *     RtlAppendUnicodeStringToString
 *     ZwClose
 *     ZwQueryObject
 */

int __fastcall CmpNameFromAttributes(_OWORD *a1, KPROCESSOR_MODE a2, UNICODE_STRING *a3)
{
  int v4; // ebx
  unsigned __int16 v5; // si
  wchar_t *Pool2; // rax
  int result; // eax
  NTSTATUS v8; // r15d
  __m128i v9; // xmm0
  unsigned int v10; // edx
  wchar_t *v11; // rax
  __int64 Length; // rax
  wchar_t *Buffer; // rcx
  ULONG ReturnLength; // [rsp+34h] [rbp-294h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-290h]
  void *Src[2]; // [rsp+40h] [rbp-288h] BYREF
  UNICODE_STRING *v17; // [rsp+50h] [rbp-278h]
  UNICODE_STRING Source; // [rsp+58h] [rbp-270h] BYREF
  HANDLE Handle[2]; // [rsp+68h] [rbp-260h] BYREF
  __int128 v20; // [rsp+78h] [rbp-250h]
  __int128 v21; // [rsp+88h] [rbp-240h]
  UNICODE_STRING ObjectInformation; // [rsp+A0h] [rbp-228h] BYREF

  v17 = a3;
  Source = 0LL;
  v4 = 0;
  ReturnLength = 0;
  v15 = 0;
  a3->Buffer = 0LL;
  if ( a2 == 1 && ((unsigned __int8)a1 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  *(_OWORD *)Handle = *a1;
  v20 = a1[1];
  v21 = a1[2];
  *(_OWORD *)Src = *(_OWORD *)v20;
  if ( a2 == 1 )
  {
    v5 = (unsigned __int16)Src[0];
    if ( LOWORD(Src[0]) )
    {
      if ( ((__int64)Src[1] & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( (char *)Src[1] + LOWORD(Src[0]) > (void *)0x7FFFFFFF0000LL || (char *)Src[1] + LOWORD(Src[0]) < Src[1] )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
  }
  else
  {
    v5 = (unsigned __int16)Src[0];
  }
  if ( (v5 & 1) != 0 )
  {
    return -1073741765;
  }
  if ( !Handle[1] )
  {
    if ( !v5 )
    {
      return -1073741765;
    }
    a3->Length = v5;
    a3->MaximumLength = v5;
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v5, 'nfMC');
    a3->Buffer = Pool2;
    if ( !Pool2 )
    {
      return -1073741670;
    }
    memmove(Pool2, Src[1], v5);
    return v4;
  }
  if ( SLODWORD(Handle[1]) < 0 && a2 == 1 )
  {
    return -1073741816;
  }
  if ( Src[1] && v5 >= 2u && *(_WORD *)Src[1] == 92 )
  {
    return -1073741765;
  }
  result = IoConvertFileHandleToKernelHandle(Handle[1], a2, 32, 1, &Handle[1]);
  if ( result >= 0 )
  {
    v8 = ZwQueryObject(Handle[1], ObjectNameInformation, &ObjectInformation, 0x200u, &ReturnLength);
    ZwClose(Handle[1]);
    if ( v8 < 0 )
    {
      return v8;
    }
    v9 = (__m128i)ObjectInformation;
    Source = ObjectInformation;
    a3->Length = 0;
    v10 = (unsigned __int16)_mm_cvtsi128_si32(v9) + 2 + v5;
    v15 = v10;
    if ( v10 > 0xFFFF )
    {
      return -1073741767;
    }
    a3->MaximumLength = v10;
    v11 = (wchar_t *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, (unsigned __int16)v10, 'nfMC');
    a3->Buffer = v11;
    if ( !v11 )
    {
      return -1073741670;
    }
    RtlAppendUnicodeStringToString(a3, &Source);
    Length = a3->Length;
    if ( (_WORD)Length )
    {
      Buffer = a3->Buffer;
      if ( *(wchar_t *)((char *)Buffer + Length - 2) != 92 )
      {
        *(wchar_t *)((char *)Buffer + Length) = 92;
        a3->Length += 2;
      }
    }
    return RtlAppendUnicodeStringToString(a3, (PCUNICODE_STRING)Src);
  }
  return result;
}
