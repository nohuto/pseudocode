/*
 * XREFs of CreateMultipartUserClassKey @ 0x18017CEAC
 * Callers:
 *     LocalBaseRegSetValue @ 0x18002C5D4 (LocalBaseRegSetValue.c)
 * Callees:
 *     Wow64NtCreateKey @ 0x18002D850 (Wow64NtCreateKey.c)
 *     BaseRegGetKeySemantics @ 0x1800318E0 (BaseRegGetKeySemantics.c)
 *     BaseRegReleaseKeySemantics @ 0x18005DD70 (BaseRegReleaseKeySemantics.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     BaseRegMapClassOnAccessDenied @ 0x18017C8C8 (BaseRegMapClassOnAccessDenied.c)
 */

__int64 __fastcall CreateMultipartUserClassKey(HANDLE KeyHandle, _QWORD *a2)
{
  _QWORD *v2; // r13
  int v4; // esi
  unsigned int v5; // r14d
  __int64 result; // rax
  int v7; // edi
  HANDLE v8; // r15
  HANDLE v9; // r12
  bool v10; // zf
  const wchar_t *Buffer; // rbx
  const wchar_t *v12; // rcx
  wchar_t *v13; // rax
  int v14; // r9d
  unsigned int v15; // r13d
  __int64 v16; // rax
  __int16 v17; // ax
  int v18; // eax
  wchar_t *v19; // rax
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v21; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+58h] [rbp-A8h]
  int v24; // [rsp+5Ch] [rbp-A4h]
  _BYTE *v25; // [rsp+60h] [rbp-A0h]
  _UNICODE_STRING v26; // [rsp+68h] [rbp-98h] BYREF
  _QWORD *v27; // [rsp+78h] [rbp-88h]
  __int16 v28; // [rsp+80h] [rbp-80h] BYREF
  const wchar_t *v29; // [rsp+88h] [rbp-78h]
  UNICODE_STRING Source; // [rsp+90h] [rbp-70h] BYREF
  __int128 v31; // [rsp+A0h] [rbp-60h] BYREF
  __int16 *v32; // [rsp+B0h] [rbp-50h]
  int v33; // [rsp+B8h] [rbp-48h]
  __int128 v34; // [rsp+C0h] [rbp-40h]
  _BYTE v35[400]; // [rsp+D0h] [rbp-30h] BYREF

  v2 = a2;
  v27 = a2;
  memset_0(v35, 0, 0x182uLL);
  v4 = 0;
  v24 = 386;
  v22 = 0LL;
  v23 = 0;
  v5 = 1;
  Handle = 0LL;
  LODWORD(v21) = 1;
  v25 = v35;
  Source = 0LL;
  result = BaseRegGetKeySemantics(KeyHandle, &Source, (int *)&v22);
  if ( (int)result >= 0 )
  {
    v26.Buffer = 0LL;
    v7 = BaseRegMapClassOnAccessDenied((__int64)&v22, &Handle, &v26, &v21, 0LL);
    BaseRegReleaseKeySemantics((__int64)&v22);
    if ( v7 >= 0 )
    {
      v8 = Handle;
      v9 = 0LL;
      v10 = Handle == KeyHandle;
      Buffer = v26.Buffer;
      v12 = v26.Buffer;
      if ( !v10 )
        v9 = Handle;
      v21 = v9;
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
        v15 = v5 - 1;
        while ( 1 )
        {
          if ( *Buffer != 92 || v4 == v15 )
          {
            v29 = Buffer;
            if ( v4 == v15 )
            {
              v16 = -1LL;
              do
                ++v16;
              while ( Buffer[v16] );
              v17 = 2 * v16;
            }
            else
            {
              v17 = 2 * (wcschr(Buffer, 0x5Cu) - Buffer);
            }
            v28 = v17;
            LODWORD(v31) = 48;
            *((_QWORD *)&v31 + 1) = v8;
            v33 = 64;
            v32 = &v28;
            v34 = 0LL;
            v18 = Wow64NtCreateKey(&v21, 0x2000000u, &v31, v14, 0LL, 0, 0LL, 0LL);
            v8 = v21;
            Handle = v21;
            v7 = v18;
            if ( v9 )
              NtClose(v9);
            if ( v7 < 0 )
            {
LABEL_23:
              v2 = v27;
              Handle = v8;
              break;
            }
            v19 = wcschr(Buffer, 0x5Cu);
            v9 = Handle;
            Buffer = v19 + 1;
          }
          else
          {
            ++Buffer;
          }
          if ( ++v4 >= v5 )
            goto LABEL_23;
        }
      }
      if ( v26.Buffer )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v26.Buffer);
        v8 = Handle;
      }
      if ( v7 >= 0 )
        *v2 = v8;
    }
    return (unsigned int)v7;
  }
  return result;
}
