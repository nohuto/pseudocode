/*
 * XREFs of ?CreateFromSharedSection@CD2DSharedBuffer@@SAJPEAXIPEAVCSharedSection@@PEAPEAUID2D1PrivateCompositorBuffer@@@Z
 * Callers:
 *     ?CreateNewGenerator@CPrimitiveGroup@@AEAAJPEAPEAVCPrimitiveGroupDrawListGenerator@@@Z
 * Callees:
 *     ??$ReleaseInterface@VCD2DSharedBuffer@@@@YAXAEAPEAVCD2DSharedBuffer@@@Z
 *     ??2CD2DSharedBuffer@@KAPEAX_K@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CD2DSharedBuffer::CreateFromSharedSection(
        void *a1,
        int a2,
        struct CSharedSection *a3,
        struct ID2D1PrivateCompositorBuffer **a4)
{
  unsigned int v8; // edi
  _DWORD *v9; // rax
  __int64 v10; // rcx
  _DWORD *v11; // rbx
  volatile signed __int32 *v13; // [rsp+30h] [rbp-28h] BYREF

  v8 = 0;
  v9 = CD2DSharedBuffer::operator new();
  v11 = v9;
  if ( v9 )
  {
    v9[2] = 0;
    *(_QWORD *)v9 = &CD2DSharedBuffer::`vftable';
    *((_QWORD *)v9 + 2) = a1;
    v9[6] = a2;
    *((_QWORD *)v9 + 4) = a3;
    if ( a3 )
    {
      CMILRefCountImpl::AddReference((struct CSharedSection *)((char *)a3 + 8));
    }
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v11 + 2));
    v13 = 0LL;
    *a4 = (struct ID2D1PrivateCompositorBuffer *)v11;
  }
  else
  {
    v13 = 0LL;
    v8 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, 0x8007000E, 0x3Du, 0LL);
  }
  ReleaseInterface<CD2DSharedBuffer>(&v13);
  return v8;
}
