/*
 * XREFs of ?ResultLoggingCallbackBase@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z @ 0x1800E6070
 * Callers:
 *     ?ResultLoggingCallbackUtc@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z @ 0x1800D1B20 (-ResultLoggingCallbackUtc@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::ResultLoggingCallbackBase(
        Microsoft::Diagnostics *this,
        const struct wil::FailureInfo *a2)
{
  bool v3; // zf
  const WCHAR *v4; // r14
  const wchar_t *v5; // rdi
  const wchar_t *v6; // rbx
  DWORD CurrentThreadId; // eax
  const wchar_t *v8; // r9
  __int64 v9; // rax
  __int64 v10; // rdx
  int v11; // edx
  __int64 v12; // rdx
  int v13; // edx
  __int64 v14; // rdx
  int v15; // r8d
  int v16; // eax
  int v17; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v18; // [rsp+3Ch] [rbp-CCh] BYREF
  int v19; // [rsp+40h] [rbp-C8h] BYREF
  int v20; // [rsp+44h] [rbp-C4h] BYREF
  _DWORD v21[2]; // [rsp+48h] [rbp-C0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B8h] BYREF
  void *UserData; // [rsp+68h] [rbp-A0h] BYREF
  int v24; // [rsp+70h] [rbp-98h]
  int v25; // [rsp+74h] [rbp-94h]
  void *v26; // [rsp+78h] [rbp-90h]
  int v27; // [rsp+80h] [rbp-88h]
  int v28; // [rsp+84h] [rbp-84h]
  const wchar_t *v29; // [rsp+88h] [rbp-80h]
  int v30; // [rsp+90h] [rbp-78h]
  int v31; // [rsp+94h] [rbp-74h]
  _DWORD *v32; // [rsp+98h] [rbp-70h]
  __int64 v33; // [rsp+A0h] [rbp-68h]
  int *v34; // [rsp+A8h] [rbp-60h]
  __int64 v35; // [rsp+B0h] [rbp-58h]
  int *v36; // [rsp+B8h] [rbp-50h]
  __int64 v37; // [rsp+C0h] [rbp-48h]
  DWORD *v38; // [rsp+C8h] [rbp-40h]
  __int64 v39; // [rsp+D0h] [rbp-38h]
  int *v40; // [rsp+D8h] [rbp-30h]
  __int64 v41; // [rsp+E0h] [rbp-28h]
  const WCHAR *v42; // [rsp+E8h] [rbp-20h]
  int v43; // [rsp+F0h] [rbp-18h]
  int v44; // [rsp+F4h] [rbp-14h]
  const wchar_t *v45; // [rsp+F8h] [rbp-10h]
  int v46; // [rsp+100h] [rbp-8h]
  int v47; // [rsp+104h] [rbp-4h]
  const wchar_t *v48; // [rsp+108h] [rbp+0h]
  int v49; // [rsp+110h] [rbp+8h]
  int v50; // [rsp+114h] [rbp+Ch]

  if ( dword_18044F228 && (_DWORD)qword_18044F238 && (unsigned int)qword_18044F240 == qword_18044F240 )
  {
    v3 = *((_QWORD *)this + 6) == 0LL;
    v4 = &LocaleName;
    v5 = &word_18039969C;
    v17 = *((_DWORD *)this + 2);
    if ( !v3 )
      v5 = (const wchar_t *)*((_QWORD *)this + 6);
    v6 = &word_18039969C;
    if ( *((_QWORD *)this + 5) )
      v6 = (const wchar_t *)*((_QWORD *)this + 5);
    if ( *((_QWORD *)this + 3) )
      v4 = (const WCHAR *)*((_QWORD *)this + 3);
    CurrentThreadId = GetCurrentThreadId();
    v8 = (const wchar_t *)*((_QWORD *)this + 7);
    v18 = CurrentThreadId;
    v19 = *((_DWORD *)this + 17);
    v20 = *(_DWORD *)this;
    v21[0] = *((_DWORD *)this + 16);
    v9 = -1LL;
    if ( v5 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( *((_BYTE *)v5 + v10) );
      v11 = v10 + 1;
    }
    else
    {
      v5 = &word_18039969C;
      v11 = 1;
    }
    v48 = v5;
    v49 = v11;
    v50 = 0;
    if ( v6 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( *((_BYTE *)v6 + v12) );
      v13 = v12 + 1;
    }
    else
    {
      v6 = &word_18039969C;
      v13 = 1;
    }
    v45 = v6;
    v46 = v13;
    v47 = 0;
    if ( v4 )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( v4[v14] );
      v15 = 2 * v14 + 2;
    }
    else
    {
      v4 = &LocaleName;
      v15 = 2;
    }
    v42 = v4;
    v40 = &v17;
    v38 = &v18;
    v36 = &v19;
    v34 = &v20;
    v32 = v21;
    v43 = v15;
    v44 = 0;
    v41 = 4LL;
    v39 = 4LL;
    v37 = 4LL;
    v35 = 4LL;
    v33 = 4LL;
    if ( v8 )
    {
      do
        ++v9;
      while ( *((_BYTE *)v8 + v9) );
      v16 = v9 + 1;
    }
    else
    {
      v8 = &word_18039969C;
      v16 = 1;
    }
    v30 = v16;
    *(_DWORD *)&EventDescriptor.Level = 0;
    EventDescriptor.Keyword = 0xFFFFFFFFLL;
    UserData = off_18044F230;
    v29 = v8;
    v31 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v24 = *(unsigned __int16 *)off_18044F230;
    v26 = &unk_1803E60C8;
    v28 = 1;
    v25 = 2;
    v27 = 131;
    v21[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
