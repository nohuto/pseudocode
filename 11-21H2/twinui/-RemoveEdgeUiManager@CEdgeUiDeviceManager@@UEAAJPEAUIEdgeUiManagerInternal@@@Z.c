/*
 * XREFs of ?RemoveEdgeUiManager@CEdgeUiDeviceManager@@UEAAJPEAUIEdgeUiManagerInternal@@@Z @ 0x180013F00
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x180013F70 (--_G-$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     memmove_0 @ 0x1800AADCB (memmove_0.c)
 */

__int64 __fastcall CEdgeUiDeviceManager::RemoveEdgeUiManager(
        CEdgeUiDeviceManager *this,
        struct IEdgeUiManagerInternal *a2)
{
  unsigned __int64 v2; // rbx
  __int64 result; // rax
  struct IEdgeUiManagerInternal **v5; // r8
  struct IEdgeUiManagerInternal **i; // rcx
  __int64 v7; // rdx

  v2 = 0LL;
  result = 2147943568LL;
  if ( *((_QWORD *)this + 3) )
  {
    v5 = (struct IEdgeUiManagerInternal **)*((_QWORD *)this + 2);
    for ( i = v5; *i != a2; ++i )
    {
      if ( ++v2 >= *((_QWORD *)this + 3) )
        return result;
    }
    if ( v2 >= *((_QWORD *)this + 3) )
    {
      return 2147650721LL;
    }
    else
    {
      Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>::`scalar deleting destructor'(&v5[v2]);
      v7 = *((_QWORD *)this + 3);
      if ( v2 != v7 - 1 )
      {
        memmove_0(
          (void *)(*((_QWORD *)this + 2) + 8 * v2),
          (const void *)(*((_QWORD *)this + 2) + 8 * v2 + 8),
          8 * (v7 - v2) - 8);
        v7 = *((_QWORD *)this + 3);
      }
      *((_QWORD *)this + 3) = v7 - 1;
      return 0LL;
    }
  }
  return result;
}
