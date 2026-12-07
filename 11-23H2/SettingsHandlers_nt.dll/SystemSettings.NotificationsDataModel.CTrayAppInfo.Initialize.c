/*
 * XREFs of ?Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z
 * Callers:
 *     ?_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITEM@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayAppInfo::Initialize(
        SystemSettings::NotificationsDataModel::CTrayAppInfo *this,
        const struct tagNOTIFYITEM *a2)
{
  void *v4; // rcx
  HICON v5; // rbp
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rdx
  const unsigned __int16 *v12; // rsi
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  int v15; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_QWORD *)this + 6) = CopyIcon(*((HICON *)a2 + 2));
  v4 = (void *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 7) = *((_QWORD *)a2 + 3);
  *((_DWORD *)this + 16) = *((_DWORD *)a2 + 8);
  *((_DWORD *)this + 17) = *((_DWORD *)a2 + 9);
  *(_OWORD *)((char *)this + 72) = *(_OWORD *)((char *)a2 + 40);
  *((_DWORD *)this + 22) = *((_DWORD *)a2 + 14);
  v5 = *(HICON *)a2;
  CoTaskMemFree(v4);
  if ( v5 )
  {
    v8 = _AllocString<CTCoAllocPolicy>(v7, v6, (const unsigned __int16 *)v5, (char **)this + 4);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        128LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\trayappinfo.cpp",
        (const char *)(unsigned int)v8);
      v10 = 50LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\trayappinfo.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
  }
  else
  {
    *((_QWORD *)this + 4) = 0LL;
  }
  v9 = SystemSettings::NotificationsDataModel::CTrayAppInfo::SetFriendlyName(this, v6);
  if ( v9 < 0 )
  {
    v10 = 51LL;
    goto LABEL_4;
  }
  v12 = (const unsigned __int16 *)*((_QWORD *)a2 + 1);
  CoTaskMemFree(*((LPVOID *)this + 5));
  if ( v12 )
  {
    v15 = _AllocString<CTCoAllocPolicy>(v14, v13, v12, (char **)this + 5);
    v9 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        122LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\trayappinfo.cpp",
        (const char *)(unsigned int)v15);
      v10 = 52LL;
      goto LABEL_4;
    }
  }
  else
  {
    *((_QWORD *)this + 5) = 0LL;
  }
  return 0LL;
}
