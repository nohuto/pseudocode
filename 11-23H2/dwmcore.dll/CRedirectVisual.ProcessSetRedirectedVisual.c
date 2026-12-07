/*
 * XREFs of ?ProcessSetRedirectedVisual@CRedirectVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_REDIRECTVISUAL_SETREDIRECTEDVISUAL@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?Create@CRedirectedVisualContent@@SAJPEAVCVisual@@PEAPEAV1@@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CRedirectVisual::ProcessSetRedirectedVisual(
        CRedirectVisual *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_REDIRECTVISUAL_SETREDIRECTEDVISUAL *a3)
{
  struct CResourceTable *v3; // r9
  unsigned int v4; // ebx
  unsigned int v5; // edx
  struct CComposition **Resource; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  struct CComposition **v10; // rcx
  struct CRedirectedVisualContent *v11; // rdi
  signed __int32 v12; // eax
  __int64 v13; // rcx
  struct CRedirectedVisualContent *v15; // [rsp+50h] [rbp+18h] BYREF

  v3 = a2;
  v4 = 0;
  v5 = *((_DWORD *)a3 + 2);
  Resource = 0LL;
  if ( v5 && (Resource = (struct CComposition **)CResourceTable::GetResource((__int64)v3, v5, 0xC4u)) == 0LL )
  {
    v4 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, 0x88980403, 0x18u, 0LL);
  }
  else
  {
    v9 = *((_QWORD *)this + 32);
    v10 = 0LL;
    if ( v9 )
    {
      v10 = *(struct CComposition ***)(v9 + 72);
    }
    if ( Resource != v10 )
    {
      v11 = 0LL;
      v15 = 0LL;
      if ( Resource )
      {
        v12 = CRedirectedVisualContent::Create(Resource, &v15);
        v4 = v12;
        if ( v12 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x2Au, 0LL);
          return v4;
        }
        v11 = v15;
      }
      (*(void (__fastcall **)(CRedirectVisual *, struct CRedirectedVisualContent *, const struct tagMILCMD_REDIRECTVISUAL_SETREDIRECTEDVISUAL *, struct CResourceTable *))(*(_QWORD *)this + 312LL))(
        this,
        v11,
        a3,
        v3);
      if ( v11 )
      {
        (*(void (__fastcall **)(struct CRedirectedVisualContent *))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  return v4;
}
