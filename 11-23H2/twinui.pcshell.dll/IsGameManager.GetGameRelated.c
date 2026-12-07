/*
 * XREFs of ?GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z
 *     ?GetGlobalStringFromGameConfigStore@IsGameManager@@AEAAJW4GlobalProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z
 *     ?GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_s_1
 */

__int64 __fastcall IsGameManager::GetGameRelated(
        IsGameManager *this,
        unsigned int a2,
        unsigned int *a3,
        struct KnownGameList::GMRelatedProcess **a4)
{
  __int64 v5; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 *v10; // rcx
  unsigned int v11; // r12d
  unsigned int v12; // r15d
  __int64 v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  int StringFromGameConfigStore; // eax
  void *v17; // rdx
  HSTRING v18; // rdi
  UINT32 StringLen; // ebx
  AutoGameProfile *StringRawBuffer; // rax
  int GameRelatedFromGcsData; // eax
  int GlobalStringFromGameConfigStore; // eax
  HSTRING v23; // rbx
  UINT32 v24; // esi
  AutoGameProfile *v25; // rax
  int v26; // eax
  void *v27; // rcx
  unsigned int v28; // esi
  HSTRING v29; // rbx
  char *v30; // r14
  _QWORD *v31; // rax
  void *v32; // rcx
  void *v33; // rcx
  unsigned int v35; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v36; // [rsp+34h] [rbp-CCh] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v38[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v39[4]; // [rsp+50h] [rbp-B0h] BYREF
  char v40; // [rsp+60h] [rbp-A0h]
  void *pv; // [rsp+70h] [rbp-90h] BYREF
  void *v42; // [rsp+78h] [rbp-88h] BYREF
  struct KnownGameList::GMRelatedProcess **v43; // [rsp+80h] [rbp-80h]
  _BYTE v44[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v45; // [rsp+92h] [rbp-6Eh]
  _BYTE Source[620]; // [rsp+94h] [rbp-6Ch] BYREF
  __int128 v47; // [rsp+300h] [rbp+200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+268h]

  v43 = a4;
  *a3 = 0;
  *a4 = 0LL;
  v5 = *((_QWORD *)this + 2);
  v38[0] = 624;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, unsigned int *))(*(_QWORD *)v5 + 80LL))(v5, 4LL, v44, v38);
  if ( (v8 & 0x80000000) != 0 )
  {
    v9 = 542LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)v8);
    return v8;
  }
  if ( v38[0] > 0x270 )
  {
    v8 = -2147418113;
    v9 = 544LL;
    goto LABEL_3;
  }
  v10 = (__int64 *)*((_QWORD *)this + 2);
  v11 = 0;
  v42 = 0LL;
  v12 = 0;
  v47 = xmmword_180834B18;
  pv = 0LL;
  v13 = *v10;
  v35 = 0;
  v36 = 0;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int128 *))(v13 + 32))(v10, a2, &v47) >= 0 )
  {
    *(_OWORD *)v39 = v47;
    string = 0LL;
    StringFromGameConfigStore = IsGameManager::GetStringFromGameConfigStore(
                                  (__int64)this,
                                  (__int128 *)v39,
                                  0x16u,
                                  &string);
    v18 = string;
    if ( StringFromGameConfigStore >= 0 && WindowsGetStringLen(string) )
    {
      *(_QWORD *)&v39[2] = 0LL;
      *(_QWORD *)v39 = &v42;
      v40 = 1;
      StringLen = WindowsGetStringLen(v18);
      StringRawBuffer = (AutoGameProfile *)WindowsGetStringRawBuffer(v18, 0LL);
      GameRelatedFromGcsData = AutoGameProfile::GetGameRelatedFromGcsData(
                                 StringRawBuffer,
                                 (const unsigned __int16 *)StringLen,
                                 &v35,
                                 &v39[2]);
      if ( GameRelatedFromGcsData < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          562LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)GameRelatedFromGcsData);
      }
      if ( v40 )
      {
        v17 = **(void ***)v39;
        **(_QWORD **)v39 = *(_QWORD *)&v39[2];
        if ( v17 )
        {
          CoTaskMemFree(v17);
        }
      }
      v11 = v35;
    }
    string = 0LL;
    GlobalStringFromGameConfigStore = IsGameManager::GetGlobalStringFromGameConfigStore(
                                        (__int64)this,
                                        (__int64)v17,
                                        &string);
    v23 = string;
    if ( GlobalStringFromGameConfigStore >= 0 && WindowsGetStringLen(string) )
    {
      *(_QWORD *)&v39[2] = 0LL;
      *(_QWORD *)v39 = &pv;
      v40 = 1;
      v24 = WindowsGetStringLen(v23);
      v25 = (AutoGameProfile *)WindowsGetStringRawBuffer(v23, 0LL);
      v26 = AutoGameProfile::GetGameRelatedFromGcsData(v25, (const unsigned __int16 *)v24, &v36, &v39[2]);
      if ( v26 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          573LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v26);
      }
      if ( v40 )
      {
        v27 = **(void ***)v39;
        **(_QWORD **)v39 = *(_QWORD *)&v39[2];
        if ( v27 )
        {
          CoTaskMemFree(v27);
        }
      }
      v12 = v36;
    }
    if ( v23 )
    {
      WindowsDeleteString(v23);
    }
    if ( v18 )
    {
      WindowsDeleteString(v18);
    }
  }
  v28 = v11 + v12 + v45;
  wil::make_unique_cotaskmem_nothrow<KnownGameList::GMRelatedProcess [0]>((char **)&string, v28, v14, v15);
  v29 = string;
  if ( string )
  {
    memcpy_s_1(string, 62LL * v45, Source, 62LL * v45);
    v30 = (char *)v29 + 62 * v45;
    if ( v11 )
    {
      memcpy_s_1((char *)v29 + 62 * v45, 62LL * v11, v42, 62LL * v11);
      v30 += 62 * v11;
    }
    if ( v12 )
    {
      memcpy_s_1(v30, 62LL * v12, pv, 62LL * v12);
    }
    v31 = v43;
    *a3 = v28;
    *v31 = v29;
    v8 = 0;
  }
  else
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      580LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)0x8007000ELL);
  }
  v32 = pv;
  pv = 0LL;
  if ( v32 )
  {
    CoTaskMemFree(v32);
  }
  v33 = v42;
  v42 = 0LL;
  if ( v33 )
  {
    CoTaskMemFree(v33);
  }
  return v8;
}
