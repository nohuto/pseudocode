/*
 * XREFs of ?StartGuidedSnapAssist@CSnapAssistControllerBase@@UEAAJIPEAURect@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SetGuidedSnapAssistRegions@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@std@@@CSnapAssistControllerBase@@IEAAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@std@@0@Z
 *     ?_Buy_raw@?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@AEAAX_K@Z
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSnapAssistControllerBase::StartGuidedSnapAssist(
        CSnapAssistControllerBase *this,
        unsigned int a2,
        struct Windows::Foundation::Rect *a3)
{
  unsigned __int64 v4; // rdi
  _DWORD *v6; // rcx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rax
  __int128 *Ptr; // rdx
  ULONGLONG v10; // r8
  float *v11; // rdi
  int v12; // r11d
  int v13; // r10d
  int v14; // ecx
  char *v15; // r9
  int v17; // [rsp+30h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+48h] [rbp-28h]
  int *v20; // [rsp+58h] [rbp-18h]
  int v21; // [rsp+60h] [rbp-10h]
  int v22; // [rsp+64h] [rbp-Ch]

  v4 = a2;
  v6 = (_DWORD *)wil::details::static_lazy<WindowManagementLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1];
  if ( *v6 > 5u )
  {
    v17 = v4;
    v20 = &v17;
    v21 = 4;
    v22 = 0;
    tlgWriteTransfer_EventWriteTransfer((__int64)v6, (unsigned __int8 *)dword_18087399D, 0LL, 0LL, 3u, &v18);
  }
  v7 = v4;
  v18 = 0LL;
  v19 = 0LL;
  if ( (_DWORD)v4 )
  {
    std::vector<Windows::Foundation::Rect>::_Buy_raw(&v18, v4);
    v8 = v4;
    Ptr = (__int128 *)v18.Ptr;
    v10 = v18.Ptr;
    do
    {
      *(_DWORD *)v10 = 0;
      *(_DWORD *)(v10 + 4) = 0;
      *(_DWORD *)(v10 + 8) = 0;
      *(_DWORD *)(v10 + 12) = 0;
      v10 += 16LL;
      --v8;
    }
    while ( v8 );
    *(_QWORD *)&v18.Size = v10;
  }
  else
  {
    v10 = *(_QWORD *)&v18.Size;
    Ptr = (__int128 *)v18.Ptr;
  }
  if ( (_DWORD)v4 )
  {
    v11 = (float *)((char *)a3 + 4);
    do
    {
      v12 = (int)(float)(*v11 + v11[2]);
      v13 = (int)(float)(*(v11 - 1) + v11[1]);
      v14 = (int)*v11;
      v15 = (char *)v11 - 4LL - (_QWORD)a3;
      *(_DWORD *)((char *)Ptr + (_QWORD)v15) = (int)*(v11 - 1);
      *(_DWORD *)((char *)Ptr + (_QWORD)v15 + 4) = v14;
      *(_DWORD *)((char *)Ptr + (_QWORD)v15 + 8) = v13;
      *(_DWORD *)((char *)Ptr + (_QWORD)v15 + 12) = v12;
      v11 += 4;
      --v7;
    }
    while ( v7 );
  }
  CSnapAssistControllerBase::SetGuidedSnapAssistRegions<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Geometry::CRect>>>>(
    (__int64)this - 40,
    Ptr,
    (__int128 *)v10);
  *((_DWORD *)this + 60) = 0;
  std::vector<Geometry::CRect>::_Tidy((__int64)&v18);
  return 0LL;
}
