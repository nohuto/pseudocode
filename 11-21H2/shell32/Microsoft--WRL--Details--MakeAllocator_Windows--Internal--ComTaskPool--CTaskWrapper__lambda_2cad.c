/*
 * XREFs of Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52_____ @ 0x180119EA0
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e0ab003af7022c2e349b40534e349708_____lambda_e0ab003af7022c2e349b40534e349708___ @ 0x180118FFC (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e0ab003af7022.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_76b8247c3b34e17c6f144378a055f440_____lambda_76b8247c3b34e17c6f144378a055f440___ @ 0x18011D02C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_76b8247c3b34e.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_525588c7225d79da569dabba5666d4c8___ @ 0x180122330 (Windows--Internal--ComTaskPool--QueueTask__lambda_525588c7225d79da569dabba5666d4c8___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c5362b082e36ec33ad1e438390799ba3___ @ 0x18012280C (Windows--Internal--ComTaskPool--QueueTask__lambda_c5362b082e36ec33ad1e438390799ba3___.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_075660a63cf684b5fb6f180c11728ebc_____lambda_075660a63cf684b5fb6f180c11728ebc___ @ 0x180132E00 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_075660a63cf68.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08fa7620e4077261dd1b833e378883cb_____lambda_08fa7620e4077261dd1b833e378883cb___ @ 0x180132E90 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_08fa7620e4077.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52_____lambda_2cadb98d77a304b57e5f073df1933b52___ @ 0x180132F20 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2cadb98d77a30.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52_____(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
