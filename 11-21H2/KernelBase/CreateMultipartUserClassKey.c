/*
 * XREFs of CreateMultipartUserClassKey @ 0x18014FA08
 * Callers:
 *     BaseRegSetValueInternal @ 0x1800C566C (BaseRegSetValueInternal.c)
 * Callees:
 *     Wow64NtCreateKey @ 0x1800441EC (Wow64NtCreateKey.c)
 *     BaseRegReleaseKeySemantics @ 0x1800462D4 (BaseRegReleaseKeySemantics.c)
 *     BaseRegGetKeySemantics @ 0x180047F00 (BaseRegGetKeySemantics.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     BaseRegMapClassOnAccessDenied @ 0x18014F7DC (BaseRegMapClassOnAccessDenied.c)
 */

__int64 __fastcall CreateMultipartUserClassKey(HANDLE KeyHandle, _QWORD *a2)
{
  _QWORD *v2; // r12
  int v4; // esi
  unsigned int v5; // r14d
  __int64 result; // rax
  int v7; // edi
  HANDLE v8; // r15
  HANDLE v9; // r13
  bool v10; // zf
  const wchar_t *Buffer; // rbx
  const wchar_t *v12; // rcx
  wchar_t *v13; // rax
  int v14; // r9d
  __int64 v15; // rax
  __int16 v16; // ax
  void *v17; // r12
  int v18; // eax
  HANDLE v19; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+58h] [rbp-A8h]
  int v23; // [rsp+5Ch] [rbp-A4h]
  _BYTE *v24; // [rsp+60h] [rbp-A0h]
  _UNICODE_STRING v25; // [rsp+68h] [rbp-98h] BYREF
  _QWORD *v26; // [rsp+78h] [rbp-88h]
  __int16 v27; // [rsp+80h] [rbp-80h] BYREF
  const wchar_t *v28; // [rsp+88h] [rbp-78h]
  UNICODE_STRING Source; // [rsp+90h] [rbp-70h] BYREF
  __int128 v30; // [rsp+A0h] [rbp-60h] BYREF
  __int16 *v31; // [rsp+B0h] [rbp-50h]
  int v32; // [rsp+B8h] [rbp-48h]
  __int128 v33; // [rsp+C0h] [rbp-40h]
  _BYTE v34[400]; // [rsp+D0h] [rbp-30h] BYREF

  v2 = a2;
  v26 = a2;
  memset_0(v34, 0, 0x182uLL);
  v4 = 0;
  v23 = 386;
  v21 = 0LL;
  v22 = 0;
  v5 = 1;
  Handle = 0LL;
  LODWORD(v19) = 1;
  v24 = v34;
  Source = 0LL;
  result = BaseRegGetKeySemantics(KeyHandle, &Source, (int *)&v21);
  if ( (int)result >= 0 )
  {
    v25.Buffer = 0LL;
    v7 = BaseRegMapClassOnAccessDenied((__int64)&v21, &Handle, &v25, &v19, 0LL);
    BaseRegReleaseKeySemantics((__int64)&v21);
    if ( v7 >= 0 )
    {
      v8 = Handle;
      v9 = 0LL;
      v10 = Handle == KeyHandle;
      Buffer = v25.Buffer;
      v12 = v25.Buffer;
      if ( !v10 )
        v9 = Handle;
      v19 = v9;
      while ( 1 )
      {
        v13 = wcschr(v12, 0x5Cu);
        if ( !v13 )
          break;
        ++v5;
        v12 = v13 + 1;
      }
      if ( v5 )
      {
        while ( 1 )
        {
          if ( *Buffer != 92 || v4 == v5 - 1 )
          {
            v28 = Buffer;
            if ( v4 == v5 - 1 )
            {
              v15 = -1LL;
              do
                ++v15;
              while ( Buffer[v15] );
              v16 = 2 * v15;
            }
            else
            {
              v16 = 2 * (wcschr(Buffer, 0x5Cu) - Buffer);
            }
            v27 = v16;
            v17 = v9;
            LODWORD(v30) = 48;
            *((_QWORD *)&v30 + 1) = v8;
            v32 = 64;
            v31 = &v27;
            v33 = 0LL;
            v18 = Wow64NtCreateKey(&v19, 0x2000000u, &v30, v14, 0LL, 0, 0LL, 0LL);
            v9 = v19;
            v7 = v18;
            v8 = v19;
            if ( v17 )
              NtClose(v17);
            if ( v7 < 0 )
            {
LABEL_22:
              v2 = v26;
              Handle = v8;
              break;
            }
            Buffer = wcschr(Buffer, 0x5Cu) + 1;
          }
          else
          {
            ++Buffer;
          }
          if ( ++v4 >= v5 )
            goto LABEL_22;
        }
      }
      if ( v25.Buffer )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v25.Buffer);
        v8 = Handle;
      }
      if ( v7 >= 0 )
        *v2 = v8;
    }
    return (unsigned int)v7;
  }
  return result;
}
