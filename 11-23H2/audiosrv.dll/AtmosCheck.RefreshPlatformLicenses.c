/*
 * XREFs of ?RefreshPlatformLicenses@AtmosCheck@@AEAAXXZ
 * Callers:
 *     ?RefreshLicenseStatus@AtmosCheck@@QEAAJPEBG@Z
 *     _lambda_25a52f7b70a5b2ddb41b08d731639da5_::operator()
 *     _lambda_306411e1888b4c6b6a6c7d2021597688_::operator()
 * Callees:
 *     ?reset@?$unique_any_array_ptr@UAUDIO_SYSTEMEFFECT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgWriteTransfer_EventWriteTransfer
 *     IsGetDefaultSpatialRenderingModePresent
 */

// Hidden C++ exception states: #wind=1
void __fastcall AtmosCheck::RefreshPlatformLicenses(AtmosCheck *this)
{
  int PlatformSpatialLicenseOverrides; // eax
  unsigned int v3; // edx
  _EVENT_DATA_DESCRIPTOR *v4; // r8
  _BYTE *v5; // r9
  _BYTE *v6; // rcx
  unsigned int v7; // r8d
  __int64 v8; // rcx
  unsigned int v9; // r10d
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  _EVENT_DATA_DESCRIPTOR *v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-19h] BYREF
  ULONGLONG v16; // [rsp+38h] [rbp-11h]
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+40h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+60h] [rbp+17h] BYREF
  _EVENT_DATA_DESCRIPTOR *v19; // [rsp+80h] [rbp+37h]
  int v20; // [rsp+88h] [rbp+3Fh]
  int v21; // [rsp+8Ch] [rbp+43h]

  if ( IsGetDefaultSpatialRenderingModePresent() )
  {
    v15 = 0LL;
    v16 = 0LL;
    v17.Ptr = (ULONGLONG)&v15;
    v17.Size = 0;
    v17.Type = 1;
    PlatformSpatialLicenseOverrides = TryGetPlatformSpatialLicenseOverrides((__int64)&v17.Size, (__int64)&v15, 0LL);
    if ( v17.Type )
    {
      *(_QWORD *)(v17.Ptr + 8) = v17.Size;
    }
    if ( PlatformSpatialLicenseOverrides < 0 )
    {
      if ( PlatformSpatialLicenseOverrides != -2147467263 && (unsigned int)dword_1801CD2B8 > 2 )
      {
        LODWORD(v17.Ptr) = PlatformSpatialLicenseOverrides;
        v19 = &v17;
        v20 = 4;
        v21 = 0;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&dword_1801CD2B8,
          (unsigned __int8 *)dword_180198EE4,
          0LL,
          0LL,
          3u,
          &v18);
      }
    }
    else
    {
      if ( (unsigned int)dword_1801CD2B8 > 5 )
      {
        v17.Ptr = v16;
        v19 = &v17;
        v20 = 8;
        v21 = 0;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&dword_1801CD2B8,
          (unsigned __int8 *)dword_180198D09,
          0LL,
          0LL,
          3u,
          &v18);
      }
      v3 = 0;
      v4 = &v17;
      v5 = (char *)this + 273;
      v6 = (char *)this + 273;
      do
      {
        LOBYTE(v4->Ptr) = *v6;
        *v6 = 0;
        ++v3;
        v4 = (_EVENT_DATA_DESCRIPTOR *)((char *)v4 + 1);
        v6 += 48;
      }
      while ( v3 < 7 );
      v7 = 0;
      if ( v16 )
      {
        v8 = 0LL;
        do
        {
          v9 = 0;
          v10 = 0LL;
          v11 = (_QWORD *)(v15 + 16 * v8);
          while ( 1 )
          {
            v12 = *(_QWORD *)((char *)this + 48 * (int)v9 + 276) - *v11;
            if ( !v12 )
            {
              v12 = *(_QWORD *)((char *)this + 48 * (int)v9 + 284) - v11[1];
            }
            if ( !v12 )
            {
              break;
            }
            ++v9;
            ++v10;
            if ( v9 >= 7 )
            {
              goto LABEL_18;
            }
          }
          *((_BYTE *)this + 48 * v10 + 273) = 1;
LABEL_18:
          v8 = ++v7;
        }
        while ( v7 < v16 );
      }
      v13 = 0LL;
      v14 = &v17;
      while ( *v5 == LOBYTE(v14->Ptr) )
      {
        v13 = (unsigned int)(v13 + 1);
        v5 += 48;
        v14 = (_EVENT_DATA_DESCRIPTOR *)((char *)v14 + 1);
        if ( (unsigned int)v13 >= 7 )
        {
          goto LABEL_30;
        }
      }
      if ( *((_QWORD *)this + 5) )
      {
        if ( (unsigned int)dword_1801CD2B8 > 5 )
        {
          tlgWriteTransfer_EventWriteTransfer(
            (__int64)&dword_1801CD2B8,
            (unsigned __int8 *)dword_180198B48,
            0LL,
            0LL,
            2u,
            &v17);
        }
        (***((void (__fastcall ****)(_QWORD, __int64))this + 5))(*((_QWORD *)this + 5), v13);
      }
    }
LABEL_30:
    wil::unique_any_array_ptr<AUDIO_SYSTEMEFFECT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset((__int64)&v15);
  }
}
