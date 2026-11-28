/*
 * XREFs of ?_InitAnimation@COperationStatusService@@AEAAJXZ @ 0x1803FF664
 * Callers:
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x1803F4DA0 (-CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIO.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z @ 0x1803F3004 (--$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_eb73e6eef2d65f464d4ec17450dc76de___ @ 0x1803F302C (DirectUI--SimpleTimer--SetHandler__lambda_eb73e6eef2d65f464d4ec17450dc76de___.c)
 */

__int64 __fastcall COperationStatusService::_InitAnimation(COperationStatusService *this)
{
  void ***v1; // rdi
  _QWORD *v3; // rax
  int v4; // ebx
  COperationStatusService *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (void ***)((char *)this + 328);
  if ( *((_QWORD *)this + 41) )
  {
    return 0;
  }
  else
  {
    v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v3 )
    {
      *v3 = 0LL;
      v3[1] = 0LL;
      *((_DWORD *)v3 + 5) = -1;
      *((_DWORD *)v3 + 4) = 1015222895;
      *v1 = (void **)v3;
      v6 = this;
      v4 = DirectUI::SimpleTimer::SetHandler__lambda_eb73e6eef2d65f464d4ec17450dc76de___((__int64)v3, &v6);
      if ( v4 < 0 )
        CopyTileAnimationUtils::SafeDelete<DirectUI::SimpleTimer>(v1);
    }
    else
    {
      *v1 = 0LL;
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
