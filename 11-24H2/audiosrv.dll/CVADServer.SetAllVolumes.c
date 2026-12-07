/*
 * XREFs of ?SetAllVolumes@CVADServer@@UEAAJIPEBMPEAH@Z
 * Callers:
 *     AudioServerSetAllVolumes
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAllStreamVolumes@CAudioStream@@QEAAJIPEBMPEAH@Z
 *     WPP_SF_q
 */

__int64 __fastcall CVADServer::SetAllVolumes(_RTL_CRITICAL_SECTION *this, unsigned int a2, const float *a3, int *a4)
{
  _RTL_CRITICAL_SECTION *v8; // rbx
  CAudioStream *OwningThread; // rcx
  int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // r9
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v16; // [rsp+40h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12u,
      (__int64)&WPP_e08c6671025a3ef1e00a63cc30ffb72d_Traceguids,
      this);
  }
  v8 = this + 5;
  EnterCriticalSection(this + 5);
  OwningThread = (CAudioStream *)this[4].OwningThread;
  v16 = this + 5;
  if ( !OwningThread || !LODWORD(this[4].DebugInfo) )
  {
    v11 = -2004287487;
    v13 = 2220LL;
    v12 = 2290679809LL;
    goto LABEL_13;
  }
  v10 = CAudioStream::SetAllStreamVolumes(OwningThread, a2, a3, a4);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = (unsigned int)v10;
    v13 = 2221LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)v12);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v16);
    return v11;
  }
  if ( v8 )
  {
    LeaveCriticalSection(v8);
  }
  return 0LL;
}
