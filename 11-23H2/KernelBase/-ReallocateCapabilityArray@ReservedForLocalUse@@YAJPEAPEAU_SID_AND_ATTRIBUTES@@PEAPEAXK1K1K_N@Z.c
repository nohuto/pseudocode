/*
 * XREFs of ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z @ 0x18000E844
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800080C4 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetPackageCapabilities @ 0x18000E610 (AppXGetPackageCapabilities.c)
 * Callees:
 *     ?GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z @ 0x18000EA0C (-GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z.c)
 *     ?CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z @ 0x18000EA78 (-CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800158D8 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801326C0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::ReallocateCapabilityArray(
        ReservedForLocalUse *this,
        struct _SID_AND_ATTRIBUTES **a2,
        void **a3,
        ReservedForLocalUse *a4,
        void **a5,
        ReservedForLocalUse *a6,
        void **a7,
        unsigned __int8 a8)
{
  unsigned int v8; // esi
  unsigned int v11; // r8d
  const char *v12; // r9
  unsigned int TargetLength; // ebx
  unsigned int v14; // r8d
  unsigned int v15; // ebx
  unsigned int v16; // r8d
  unsigned int v17; // ebx
  unsigned int v18; // r8d
  unsigned int v19; // r14d
  unsigned int v20; // ebx
  int v21; // eax
  int v22; // edi
  size_t v23; // r8
  unsigned __int8 **v24; // rbx
  unsigned int v25; // esi
  unsigned __int8 **v26; // rax
  unsigned int LastError; // ebx
  int v29; // [rsp+20h] [rbp-20h]
  unsigned __int8 *v30; // [rsp+28h] [rbp-18h]
  unsigned __int8 *v31; // [rsp+28h] [rbp-18h]
  unsigned __int8 *v32; // [rsp+28h] [rbp-18h]
  unsigned __int8 *v33; // [rsp+28h] [rbp-18h]
  PVOID P; // [rsp+30h] [rbp-10h] BYREF
  PSID Sid; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]

  v8 = (unsigned int)a3;
  *(_QWORD *)this = 0LL;
  P = 0LL;
  Sid = 0LL;
  if ( ConvertStringSidToSidW(L"S-1-15-3-65536", &Sid) )
  {
    TargetLength = ReservedForLocalUse::GetTargetLength((ReservedForLocalUse *)a2, (void **)v8, v11);
    v15 = ReservedForLocalUse::GetTargetLength(a4, (void **)(unsigned int)a5, v14) + TargetLength;
    v17 = ReservedForLocalUse::GetTargetLength(a6, (void **)(unsigned int)a7, v16) + v15;
    if ( a8 )
      v17 += ReservedForLocalUse::GetTargetLength((ReservedForLocalUse *)&Sid, (void **)a8, v18);
    v20 = v17 + 8 * ((_DWORD)a7 + (_DWORD)a5 + v8 + a8);
    v19 = v20;
    v21 = Common::GlobalHeap::Alloc(v20, &P);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBF,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)(unsigned int)v21,
        v29);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&Sid);
      v24 = (unsigned __int8 **)P;
    }
    else
    {
      v23 = v20;
      v24 = (unsigned __int8 **)P;
      memset_0(P, 0, v23);
      LODWORD(v30) = v19;
      v22 = ReservedForLocalUse::CopyToLocalTarget(
              (ReservedForLocalUse *)a2,
              0LL,
              v8,
              (unsigned int)&P,
              v24,
              v30,
              (16 * ((_DWORD)a7 + (_DWORD)a5 + v8 + a8) + (_DWORD)v24 + 7) & 0xFFFFFFF8);
      if ( v22 >= 0 )
      {
        LODWORD(v31) = v19;
        v22 = ReservedForLocalUse::CopyToLocalTarget(
                a4,
                (void **)v8,
                (unsigned int)a5,
                (unsigned int)&P,
                v24,
                v31,
                (unsigned int)P);
        if ( v22 >= 0 )
        {
          v25 = (_DWORD)a5 + v8;
          LODWORD(v32) = v19;
          v22 = ReservedForLocalUse::CopyToLocalTarget(
                  a6,
                  (void **)v25,
                  (unsigned int)a7,
                  (unsigned int)&P,
                  v24,
                  v32,
                  (unsigned int)P);
          if ( v22 >= 0 )
          {
            if ( !a8
              || (LODWORD(v33) = v19,
                  v22 = ReservedForLocalUse::CopyToLocalTarget(
                          (ReservedForLocalUse *)&Sid,
                          (void **)(v25 + (unsigned int)a7),
                          a8,
                          (unsigned int)&P,
                          v24,
                          v33,
                          (unsigned int)P),
                  v22 >= 0) )
            {
              v26 = v24;
              v24 = 0LL;
              *(_QWORD *)this = v26;
            }
          }
        }
      }
      if ( Sid )
        LocalFree(Sid);
    }
    Common::GlobalHeap::Free(v24);
    return (unsigned int)v22;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xB1,
                  (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                  v12);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&Sid);
    Common::GlobalHeap::Free(0LL);
    return LastError;
  }
}
