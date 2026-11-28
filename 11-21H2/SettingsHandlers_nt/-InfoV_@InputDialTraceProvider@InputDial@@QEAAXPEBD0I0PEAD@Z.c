/*
 * XREFs of ?InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z @ 0x1801ADEB4
 * Callers:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ADE50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D18 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     _vsnwprintf_s @ 0x18000FF88 (_vsnwprintf_s.c)
 *     ?Instance@InputDialTraceProvider@InputDial@@KAPEAV12@XZ @ 0x1801AE558 (-Instance@InputDialTraceProvider@InputDial@@KAPEAV12@XZ.c)
 *     _alloca_probe @ 0x180235070 (_alloca_probe.c)
 */

void __fastcall InputDial::InputDialTraceProvider::InfoV_(
        InputDial::InputDialTraceProvider *this,
        const char *a2,
        const char *a3,
        int a4,
        LPCCH lpMultiByteStr,
        va_list ArgList)
{
  __int64 v7; // rbx
  _DWORD *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v16[32]; // [rsp+40h] [rbp-C0h] BYREF
  const char *v17; // [rsp+60h] [rbp-A0h]
  __int64 v18; // [rsp+68h] [rbp-98h]
  int *v19; // [rsp+70h] [rbp-90h]
  __int64 v20; // [rsp+78h] [rbp-88h]
  const char *v21; // [rsp+80h] [rbp-80h]
  int v22; // [rsp+88h] [rbp-78h]
  int v23; // [rsp+8Ch] [rbp-74h]
  wchar_t *v24; // [rsp+90h] [rbp-70h]
  int v25; // [rsp+98h] [rbp-68h]
  int v26; // [rsp+9Ch] [rbp-64h]
  WCHAR WideCharStr[512]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t Buffer[2048]; // [rsp+4A0h] [rbp+3A0h] BYREF

  v7 = -1LL;
  if ( lpMultiByteStr && MultiByteToWideChar(0, 0, lpMultiByteStr, -1, WideCharStr, 512) )
    vsnwprintf_s(Buffer, 0x800uLL, 0xFFFFFFFFFFFFFFFFuLL, (const wchar_t *const)WideCharStr, ArgList);
  else
    Buffer[0] = 0;
  v10 = (_DWORD *)*((_QWORD *)InputDial::InputDialTraceProvider::Instance() + 1);
  if ( *v10 > 4u )
  {
    v15 = a4;
    v11 = -1LL;
    do
      ++v11;
    while ( Buffer[v11] );
    v26 = 0;
    v25 = 2 * v11 + 2;
    v24 = Buffer;
    if ( a3 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( a3[v12] );
      v13 = v12 + 1;
    }
    else
    {
      a3 = MultiByteStr;
      v13 = 1;
    }
    v22 = v13;
    v19 = &v15;
    v21 = a3;
    v23 = 0;
    v20 = 4LL;
    if ( a2 )
    {
      do
        ++v7;
      while ( a2[v7] );
      v14 = v7 + 1;
    }
    else
    {
      a2 = MultiByteStr;
      v14 = 1;
    }
    v17 = a2;
    v18 = v14;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v10,
      (unsigned __int8 *)dword_1802F0F36,
      0LL,
      0LL,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  }
}
